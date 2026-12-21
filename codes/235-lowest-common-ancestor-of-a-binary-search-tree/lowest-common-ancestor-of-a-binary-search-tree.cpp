/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* curr=root;
        if(curr==p || curr==q)
        return curr;
        TreeNode* ancestor;

        while(curr!=NULL){
            if(curr->val<p->val && curr->val<q->val){
                curr=curr->right;
            }
            else if(curr->val>p->val && curr->val>q->val){
                curr=curr->left;
            }
            else{//if one of the p,q is on left and other on right or when curr itself is one of the p or q
                return curr;
                
            }
        }
        return NULL;
    }
};