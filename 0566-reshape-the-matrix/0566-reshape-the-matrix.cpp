
class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m = mat.size();
        int n = mat[0].size();
        if (m * n != r * c)
            return mat;
        vector<vector<int>> ans(r, vector<int>(c));
        int i = 0, j = 0;
        for (int x = 0; x < r; x++) {
            for (int y = 0; y < c; y++) {
                ans[x][y] = mat[i][j];
                j++;
                if (j == n) {
                    j = 0;
                    i++;
                }
            }
        }
        return ans;
    }
};
