
class Solution {
public:
    vector<vector<int>> ans;
    vector<int> temp;
    vector<bool> visited;
    void solve(vector<int>& nums) {
        if (temp.size() == nums.size()) {
            ans.push_back(temp);
            return;
        }
        for (int i = 0; i < nums.size(); i++) {
            if (!visited[i]) {
                visited[i] = true;
                temp.push_back(nums[i]);
                solve(nums);
                temp.pop_back();
                visited[i] = false;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        visited.resize(nums.size(), false);
        solve(nums);
        return ans;
    }
};
