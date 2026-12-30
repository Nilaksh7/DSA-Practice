
class Solution {

    bool dfs(int curr, vector<int>& visited,
             vector<int>& pathVisited, vector<int>& safe,
             vector<vector<int>>& graph) {

        visited[curr] = 1;
        pathVisited[curr] = 1;
        safe[curr] = 0;

        for(int nbr : graph[curr]) {

            if(!visited[nbr]) {

                if(!dfs(nbr, visited, pathVisited, safe, graph)) {
                    pathVisited[curr] = 0;
                    safe[curr] = 0;
                    return false;
                }
            }
            else if(pathVisited[nbr]) {
                pathVisited[curr] = 0;
                safe[curr] = 0;
                return false;
            }
            else if(!safe[nbr]){
                pathVisited[curr] = 0;
                safe[curr] = 0;
                return false;
            }
        }

        pathVisited[curr] = 0;
        safe[curr] = 1;

        return true;
    }

public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {

        int n = graph.size();

        vector<int> visited(n, 0);
        vector<int> pathVisited(n, 0);
        vector<int> safe(n, 0);
        vector<int> ans;

        for(int i = 0; i < n; i++) {
            if(!visited[i]) {
                dfs(i, visited, pathVisited, safe, graph);
            }
        }

        for(int i = 0 ; i < n ; i++){
            if(safe[i])
                ans.push_back(i);
        }

        return ans;
    }
};
