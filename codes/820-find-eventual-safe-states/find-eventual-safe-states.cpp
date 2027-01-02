class Solution {
public://perform topo sort on reversed graph
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<vector<int>> revGraph (n);
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < graph[i].size() ; j++){
                revGraph[graph[i][j]].push_back(i);
            }
        }

        vector<int> inDegree(n);
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < revGraph[i].size() ; j++){
                inDegree[revGraph[i][j]]++;
            }
        }


        queue<int> q;
        for(int i = 0 ; i < n ; i++){
            if(!inDegree[i])
                q.push(i);
        }

        vector<int> ans;
        while(!q.empty()){
            int curr = q.front();
            q.pop();
            ans.push_back(curr);

            for(int nbr : revGraph[curr]){
                inDegree[nbr]--;

                if(!inDegree[nbr])
                    q.push(nbr);
            }
        }

        sort(ans.begin(),ans.end());
        return ans;
    }
};