/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    bool dominant(TreeNode * r , int val) {
        if(!r) return true ;
        if(r->val > val) return false ;
        return dominant(r->left , val) && dominant(r->right , val) ;
    }
public:
    int countDominantNodes(TreeNode* root) {
        queue<TreeNode*> pq;
        int res {};
        pq.push(root) ;
        while(!pq.empty()){
            auto r = pq.front();
            pq.pop();
            if(dominant(r,r->val)) res++;
            if(r->left) pq.push(r->left);
            if(r->right) pq.push(r->right); 
        }
        return res ;
        
    }
};