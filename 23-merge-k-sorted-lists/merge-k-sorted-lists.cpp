/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
using pair_list = std::pair<int,ListNode*>;
class Solution {
public:   
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ListNode* res = new ListNode() ;
        ListNode* curr  = res ;
        priority_queue<pair_list,vector<pair_list>,greater<pair_list>> pq ;

        for(auto a :lists){
            if(a) pq.push({a->val, a});
        }
        while(!pq.empty()){
            auto[val ,l ]= pq.top();
            pq.pop();
            curr->next = l ;
            if(l->next) {
                pq.push({l->next->val , l->next});
            }
            curr = curr->next;
        }
        return res->next ;
        
    }
};