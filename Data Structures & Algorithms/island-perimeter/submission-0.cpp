class Solution {
public:
    int getParam(int x, int y, int n, int m, vector<vector<int>>& grid){
        int edge = 0;
        int dx[] = {1,-1,  0, 0};
        int dy[] = {0, 0, -1, 1};
        for(int k=0;k<4;k++){
            int nx = x+dx[k];
            int ny = y+dy[k];
            if(nx < 0 || nx >= n || ny < 0 || ny >= m || grid[nx][ny] == 0){
                edge++;
            }
        } 
        return edge;
    }
    int islandPerimeter(vector<vector<int>>&grid) {
        queue<vector<int>>q;
        int n = grid.size();
        int m = grid[0].size();
        int param = 0;
        int visited[101][101];
        
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[i].size();j++){
                if(grid[i][j] == 1 && q.size() == 0){
                    q.push({i,j});
                    visited[i][j] = 1;
                }
                else {
                    visited[i][j] = 0;
                }
            }
        }
        
        
        while(q.size()){
            int x = q.front()[0];
            int y = q.front()[1];
            
            param+= getParam(x,y, n, m, grid);
            q.pop();

            int dx[] = {1,-1,  0, 0};
            int dy[] = {0, 0, -1, 1};
            for(int k=0; k<4; k++){
                int nx = x+dx[k];
                int ny = y+dy[k];
                if(0 <= nx && nx < n && 0 <= ny && ny < m && grid[nx][ny] == 1 && visited[nx][ny] == 0) {
                    q.push({nx, ny});
                    visited[nx][ny] = 1;
                }
            } 
        }
        return param;
    }
};