class Solution {
    void dfs(int cr, int cc, vector<vector<char>>& board, vector<int>& drow, vector<int>& dcol, int m, int n){
        board[cr][cc] = 'A';

        for(int i = 0 ; i < 4 ; i++){
            int nr = cr + drow[i];
            int nc = cc + dcol[i];

            if(nr >= 0 && nr < m && nc >= 0 && nc < n && board[nr][nc] == 'O'){
                dfs(nr,nc,board,drow,dcol,m,n);
            }
        }
    }

public:
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        vector<int> drow = {-1,0,1,0};
        vector<int> dcol = {0,1,0,-1};

        for(int i = 0 ; i < m ; i++){
            if(board[i][0] == 'O')//left boundary
                dfs(i,0,board,drow,dcol,m,n);
            if(board[i][n-1] == 'O')//right boundary
                dfs(i,n-1,board,drow,dcol,m,n);
        }

        for(int j = 0 ; j < n ; j++){
            if(board[0][j] == 'O')//top boundary
                dfs(0,j,board,drow,dcol,m,n);
            if(board[m-1][j] == 'O')//bottom boundary
                dfs(m-1,j,board,drow,dcol,m,n);
        }


        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                if(board[i][j] == 'A')
                    board[i][j] = 'O';
                else
                    board[i][j] = 'X';
            }
        }

    }
};