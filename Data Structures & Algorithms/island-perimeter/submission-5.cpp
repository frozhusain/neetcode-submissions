class Solution {
public:
    int islandPerimeter(vector<vector<int>>&grid) {
            int param = 0;
            int m = grid.size();
            int n = grid[0].size();

            for (int i = 0; i < m; i++) {
                for (int j = 0; j < n; j++) {
                    if (grid[i][j] == 1) {
                        if (i == 0 || grid[i-1][j] == 0) param++;
                        if (i == m-1 || grid[i+1][j] == 0) param++;
                        if (j == 0 || grid[i][j-1] == 0) param++;
                        if (j == n-1 || grid[i][j+1] == 0) param++;
                    }
                }
            }

            return param;
    }
};