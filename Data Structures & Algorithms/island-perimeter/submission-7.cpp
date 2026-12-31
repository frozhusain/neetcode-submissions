class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        // int ones = 0;
        // for (int i = 0; i < grid.size(); i++) {
        //     ones += count(grid[i].begin(), grid[i].end(), 1);
        // }

        // return (ones * 4) - (2 * (ones - 1));
        int perimeter = 0;
        for (int k = 0; k < grid.size(); k++) {
            for (int i = 0; i < grid[k].size(); i++) {
                if (grid[k][i] == 1) {
                    int nMaxSides = 4;
                    if (i - 1 >= 0) {
                        if (grid[k][i - 1] == 1) {
                            --nMaxSides;
                        }
                    }

                    if (k - 1 >= 0) {
                        if (grid[k - 1][i] == 1) {
                            --nMaxSides;
                        }
                    }

                    if (k + 1 < grid.size()) {
                        if (grid[k+1][i] == 1) {
                            --nMaxSides;
                        }
                    }

                    if (i + 1 < grid[k].size()) {
                        if (grid[k][i+1] == 1) {
                            --nMaxSides;
                        }
                    }
                

                    perimeter += nMaxSides;
                }
            }
        }

        return perimeter;
    }
};