class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();

        vector<vector<int>> dist(m, vector<int>(n, -1));
        queue<pair<int,int>> q;

        vector<int> drow = {-1, 0, 1, 0};
        vector<int> dcol = {0, 1, 0, -1};

        // Add all zero cells as sources.
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(mat[i][j] == 0) {
                    q.push({i, j});
                    dist[i][j] = 0;
                }
            }
        }

        // Multi-source BFS
        while(!q.empty()) {
            int cr = q.front().first;
            int cc = q.front().second;
            q.pop();

            for(int i = 0; i < 4; i++) {
                int nr = cr + drow[i];
                int nc = cc + dcol[i];

                if(nr >= 0 && nr < m &&
                   nc >= 0 && nc < n &&
                   dist[nr][nc] == -1) {

                    dist[nr][nc] = dist[cr][cc] + 1;
                    q.push({nr, nc});
                }
            }
        }

        return dist;
    }
};