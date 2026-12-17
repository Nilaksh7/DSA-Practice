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
    void preorder(int cc, int cr, TreeNode* root, vector<pair<int,pair<int,int>>>& nodes){
        if(!root) return;

        nodes.push_back({cc,{cr,root->val}});
        preorder(cc-1,cr+1,root->left,nodes);
        preorder(cc+1,cr+1,root->right,nodes);
    }

public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        if(!root) return {};
        vector<pair<int,pair<int,int>>> nodes;//{cc,cr,node->val}

        preorder(0,0,root,nodes);

        sort(nodes.begin(),nodes.end());//sort in order of col then row then val

        int prevCol = nodes[0].first;
        vector<vector<int>> ans;
        vector<int> temp;
        for(int i = 0 ; i < nodes.size() ; i++){
            int cc = nodes[i].first;
            int cr = nodes[i].second.first;
            int val = nodes[i].second.second;

            if(cc != prevCol){
                ans.push_back(temp);
                temp = {};
            }   
            
            temp.push_back(val);
            prevCol = cc;
        }

        ans.push_back(temp);//to add the last column
        return ans;
    }
};