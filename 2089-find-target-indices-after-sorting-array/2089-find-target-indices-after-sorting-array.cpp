class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        vector<int> ans;
        int cntsmaller = 0;
        int cntequal = 0;
        for (int x : nums) {
            if (x < target) {
                cntsmaller++;
            } else if (x == target) {
                cntequal++;
            }
        }
        int idx = cntsmaller;
        while (cntequal > 0) {
            ans.push_back(cntsmaller++);
            cntequal--;
        }
        return ans;
    }
};