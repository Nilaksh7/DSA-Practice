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
public:
    vector<int> rightSideView(TreeNode* root) {
        if(!root) return {};

        map<int,int> mpp;//{cr}->{val}
        queue<pair<TreeNode*,int>> q;//{node,cr}
        
        q.push({root,0});
        while(!q.empty()){
            auto p = q.front();
            q.pop();
            TreeNode* curr = p.first;
            int cr = p.second;

            mpp[cr] = curr->val;

            if(curr->left) q.push({curr->left,cr+1});
            if(curr->right) q.push({curr->right,cr+1});
        }

        vector<int> ans;
        for(auto p : mpp){
            ans.push_back(p.second);
        }

        return ans;
    }
};