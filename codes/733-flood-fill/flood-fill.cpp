class Solution {
    void dfs(int cr, int cc, int startColor, vector<int>& drow, vector<int>& dcol, vector<vector<int>>& image, int color, int m, int n){
        image[cr][cc] = color;

        for(int i = 0 ; i < 4 ; i++){
            int nr = cr + drow[i];
            int nc = cc + dcol[i];

            if(nr >= 0 && nr < m && nc >= 0 && nc < n && image[nr][nc] == startColor){
                dfs(nr,nc,startColor,drow,dcol,image,color,m,n);
            }
        }
    }

public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(image[sr][sc] == color) return image;

        int m = image.size();
        int n = image[0].size();
        vector<int> drow = {-1,0,1,0};
        vector<int> dcol = {0,1,0,-1};

        int startColor = image[sr][sc];
        
        dfs(sr,sc,startColor,drow,dcol,image,color,m,n);

        return image;
    }
};