class Solution {//cycle detection in directed graph using dfs + pathVisited

    bool dfs(int curr, vector<int>& visited, vector<int>& pathVisited, int numCourses, vector<vector<int>>& adj){//to detect cycle 
        visited[curr] = 1;
        pathVisited[curr] = 1;

        for(int nbr : adj[curr]){
            if(!visited[nbr]){
                if(dfs(nbr,visited,pathVisited,numCourses,adj))
                    return true;//cycle exists
            }
            else if(pathVisited[nbr]){
                return true;//cycle exists
            }
        }

        pathVisited[curr] = 0;
        return false;
    }

public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> visited(numCourses);
        vector<int> pathVisited(numCourses);
        vector<vector<int>> adj(numCourses);
        for(auto& it : prerequisites){
            adj[it[1]].push_back(it[0]);
        }

        for(int i = 0 ; i < numCourses ; i++){
            if(!visited[i]){
                if(dfs(i,visited,pathVisited,numCourses,adj))
                    return false;//cycle exists
            }
        }

        return true;//no cycle exists
    }
};