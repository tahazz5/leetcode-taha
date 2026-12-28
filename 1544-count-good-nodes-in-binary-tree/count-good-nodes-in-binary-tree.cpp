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
   bool good(TreeNode* root, TreeNode* target, int val) {
        if (!root) return false;
        if (root->val > val) return false;
        if (root == target) return true;

        return good(root->left, target, val) ||
               good(root->right, target, val);
    }
public:
    int goodNodes(TreeNode* root) {
        int res= 0 ;
        queue<TreeNode*> q ;
        q.push(root);
        while(!q.empty()){
            auto r =q.front() ;
            q.pop();
            if(good(root,r,r->val)) res++;
            if(r->left) q.push(r->left);
            if(r->right) q.push(r->right) ;
        }
        return res ;
        
    }
};