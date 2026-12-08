class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long ans = LLONG_MAX;
        int ansIndex = 0;
        int n = nums.size();
        vector<long long> prevSum(n, 0);
        prevSum[0] = nums[0];
        vector<long long> suffSum(n, 0);
        for (int i = 1; i < n; i++) {
            prevSum[i] = prevSum[i - 1] + nums[i];
        }
        for (int i = n - 2; i >= 0; i--) {
            suffSum[i] = suffSum[i + 1] + nums[i + 1];
        }
        for (int i = 0; i < n; i++) {
            if (n - i - 1 != 0) {
                if(abs((prevSum[i] / (i + 1)) - (suffSum[i] / (n - i - 1)))<ans){
                    ansIndex = i;
                }
                ans = min(ans, abs((prevSum[i] / (i + 1)) - (suffSum[i] / (n - i - 1))));
            } else {
                if((int)(prevSum[i] / (i + 1))<ans){
                    ansIndex = i;
                }
                ans = min(ans, (prevSum[i] / (i + 1)));
            }
        }
        return ansIndex;
    }
};