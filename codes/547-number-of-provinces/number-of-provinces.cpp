class Solution {
    void dfs(int curr, vector<int>& visited, vector<vector<int>>& isConnected){
        visited[curr] = 1;

        for(int nbr = 0 ; nbr < isConnected.size() ; nbr++){
            if(isConnected[curr][nbr] && !visited[nbr]){
                dfs(nbr,visited,isConnected);
            }
        }
    }

public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int V = isConnected.size();
        vector<int> visited (V);
        int cnt = 0;

        for(int i = 0 ; i < V ; i++){
            if(!visited[i]){
                cnt++;
                dfs(i,visited,isConnected);
            }
        }

        return cnt;

    }
};