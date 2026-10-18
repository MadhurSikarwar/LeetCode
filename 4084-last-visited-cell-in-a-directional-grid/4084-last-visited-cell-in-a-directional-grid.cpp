class Solution {
public:
    bool checkValid(int x,int y,int row, int col){
        if(x < 0 || x >= row || y < 0 || y >= col) return false;
        return true;
    }
    vector<int> lastVisitedCell(vector<vector<char>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        vector<vector<int>> vis(row, vector<int>(col, 0));
        int x = 0; // starting coordinates
        int y = 0;
        vis[x][y] = 1;
                // l   r   u  d
        int dr[] = {0, 0, -1, 1};
        int dc[] = {-1, 1, 0, 0};
        while(true){
            int move = 0;
            if(grid[x][y] == 'L' && checkValid(x,y,row,col)) move = 0;
            else if(grid[x][y] == 'R' && checkValid(x,y,row,col)) move = 1;
            else if(grid[x][y] == 'U' && checkValid(x,y,row,col)) move = 2;
            else if(grid[x][y] == 'D' && checkValid(x,y,row,col)) move = 3;

            int newRow = x + dr[move];
            int newCol = y + dc[move];

            if(checkValid(newRow,newCol,row,col) == false) break;
            if(vis[newRow][newCol] == 1) break;

            x = newRow;
            y = newCol;
            vis[x][y] = 1;
        }
        return {x,y};
    }
};