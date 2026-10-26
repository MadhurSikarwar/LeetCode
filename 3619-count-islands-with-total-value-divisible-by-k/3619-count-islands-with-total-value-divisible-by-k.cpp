class Solution {
public:
    int row, col;
    bool checkValid(int x, int y) {
        return (x >= 0 && x < row && y >= 0 && y < col);
    }

    int bfs(int r, int c, vector<vector<int>>& grid, vector<vector<int>>& vis,int k){
        queue<pair<int,int>> q;
        vis[r][c] = 1;
        long long sumComponent = 0;
        int dr[] = {0,0,1,-1};
        int dc[] = {1,-1,0,0};
        q.push({r,c});
        while(!q.empty()){
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            sumComponent += grid[x][y];
            for(int i=0;i<4;i++){
                int nr = x + dr[i];
                int nc = y + dc[i];
                if(checkValid(nr,nc) && grid[nr][nc] > 0 && vis[nr][nc] == 0){
                    vis[nr][nc] = 1;
                    q.push({nr,nc});
                }
            }
        }
        return sumComponent % k == 0 ? 1 : 0;
    }
    int countIslands(vector<vector<int>>& grid, int k) {
        row = grid.size();
        col = grid[0].size();
        vector<vector<int>> vis(row, vector<int>(col, 0));
        int ans = 0;
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(vis[i][j] == 0 && grid[i][j] > 0)
                ans += bfs(i,j,grid,vis,k);
            }
        }
        return ans;
    }
};