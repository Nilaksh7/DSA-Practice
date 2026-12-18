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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        if(!root) return {};

        map<int,map<int,multiset<int>>> mpp;//{cc,cr}->{values}....sorts first using col then row then val
        queue<pair<TreeNode*,pair<int,int>>> q;

        q.push({root,{0,0}});
        while(!q.empty()){
            auto p = q.front();
            q.pop();
            TreeNode* curr = p.first;
            int cr = p.second.first;
            int cc = p.second.second;
            
            mpp[cc][cr].insert(curr->val);

            if(curr->left) q.push({curr->left,{cr+1,cc-1}});
            if(curr->right) q.push({curr->right,{cr+1,cc+1}});
        }

        vector<vector<int>> ans;
        for(auto p : mpp){
            vector<int> col;
            for(auto q : p.second){
                col.insert(col.end(),q.second.begin(),q.second.end());
            }
            ans.push_back(col);
        }

        return ans;
    }
};