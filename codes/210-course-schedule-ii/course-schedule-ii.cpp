class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {//Return the topological ordering
        vector<int> ans;
        vector<int> inDegree (numCourses);
        vector<vector<int>> adj (numCourses); 

        for(auto& it : prerequisites){
            inDegree[it[0]]++;
            adj[it[1]].push_back(it[0]);
        }

        queue<int> q;
        for(int i = 0 ; i < numCourses ; i++){
            if(!inDegree[i]) q.push(i);
        }

        int cnt = 0;
        while(!q.empty()){
            int curr = q.front();
            q.pop();
            ans.push_back(curr);
            cnt++;

            for(int nbr : adj[curr]){
                inDegree[nbr]--;
                if(!inDegree[nbr]) 
                    q.push(nbr);
            }
        }

        return (cnt == numCourses) ? ans : vector<int>{};
    }
};