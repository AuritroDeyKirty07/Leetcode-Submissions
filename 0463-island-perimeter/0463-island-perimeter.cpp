
class Solution {
public:

    int check(vector<vector<int>>& grid, int i, int j) {
        int cnt = 0;
        int m = grid.size();
        int n = grid[0].size();

        // Down
        if (i == m-1 || grid[i+1][j] == 0)
            cnt++;

        // Right
        if (j == n-1 || grid[i][j+1] == 0)
            cnt++;

        // Up
        if (i == 0 || grid[i-1][j] == 0)
            cnt++;

        // Left
        if (j == 0 || grid[i][j-1] == 0)
            cnt++;

        return cnt;
    }

    int islandPerimeter(vector<vector<int>>& grid) {
        int ans = 0;

        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == 1) {
                    ans += check(grid, i, j);
                }
            }
        }

        return ans;
    }
};
