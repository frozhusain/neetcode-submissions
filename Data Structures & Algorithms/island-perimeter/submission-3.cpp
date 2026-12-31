class Solution {
public:
    int islandPerimeter(vector<vector<int>>&grid) {
        int n = grid.size();
        int m = grid[0].size();
        int param = 0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[i].size();j++){
                if(grid[i][j] == 1 ){
                    int edge = 0;
                    int dx[] = {1,-1,  0, 0};
                    int dy[] = {0, 0, -1, 1};
                    for(int k=0;k<4;k++){
                        int nx = i+dx[k];
                        int ny = j+dy[k];
                        if(nx < 0 || nx >= n || ny < 0 || ny >= m || grid[nx][ny] == 0){
                            edge++;
                        }
                    } 
                    param+=edge;
                }
            }
        }
        
        return param;
    }
};