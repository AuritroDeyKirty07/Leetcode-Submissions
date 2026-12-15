class Solution {
public:
    vector<vector<int>> ans;
    void dfs(vector<vector<int>>& land, int i, int j, int& minr, int& minc,
             int& maxr, int& maxc) {
        if (i < 0 || j < 0 || i >= land.size() || j >= land[0].size() ||
            land[i][j] != 1)
            return;

        land[i][j] = -1;

        minr = min(minr, i);
        minc = min(minc, j);
        maxr = max(maxr, i);
        maxc = max(maxc, j);

        dfs(land, i + 1, j, minr, minc, maxr, maxc);
        dfs(land, i - 1, j, minr, minc, maxr, maxc);
        dfs(land, i, j + 1, minr, minc, maxr, maxc);
        dfs(land, i, j - 1, minr, minc, maxr, maxc);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        for (int i = 0; i < land.size(); i++) {
            for (int j = 0; j < land[0].size(); j++) {
                if (land[i][j] == 1) {
                    int minr = i, minc = j;
                    int maxr = i, maxc = j;
                    dfs(land, i, j, minr, minc, maxr, maxc);
                    ans.push_back({minr, minc, maxr, maxc});
                }
            }
        }
        return ans;
    }
};