class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(image[sr][sc] == color) return image;

        
        int m = image.size();
        int n = image[0].size();
        queue<pair<int,int>> q;
        vector<vector<int>> visited (m, vector<int> (n,0));
        vector<int> drow = {-1,0,1,0};
        vector<int> dcol = {0,1,0,-1};

        int startColor = image[sr][sc];
        q.push({sr,sc});
        visited[sr][sc] = 1;
        
        while(!q.empty()){
            int cr = q.front().first;
            int cc = q.front().second;
            q.pop();

            image[cr][cc] = color;

            for(int i = 0 ; i < 4 ; i++){
                int nr = cr + drow[i];
                int nc = cc + dcol[i];

                if(nr >= 0 && nr < m && nc >= 0 && nc < n && image[nr][nc] == startColor && !visited[nr][nc]){
                    visited[nr][nc] = 1;
                    q.push({nr,nc});
                }
            }
        }

        return image;
    }
};