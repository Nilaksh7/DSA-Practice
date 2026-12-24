
class Solution {
    void dfs(int cr, int cc, vector<vector<char>>& grid,
             vector<int>& drow, vector<int>& dcol,
             int m, int n) {

        grid[cr][cc] = '0';  // Mark visited

        for(int i = 0; i < 4; i++) {

            int nr = cr + drow[i];
            int nc = cc + dcol[i];

            if(nr >= 0 && nr < m && nc >= 0 && nc < n &&
               grid[nr][nc] == '1') {

                dfs(nr, nc, grid, drow, dcol, m, n);
            }
        }
    }

public:
    int numIslands(vector<vector<char>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<int> drow = {-1, 0, 1, 0};
        vector<int> dcol = {0, 1, 0, -1};

        int cnt = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == '1') {
                    cnt++;
                    dfs(i, j, grid, drow, dcol, m, n);
                }
            }
        }

        return cnt;
    }
};
