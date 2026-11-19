class Solution {
public:
    int minimizeSum(vector<int>& nums) {
        int n = nums.size();
        if(n == 3) return 0;
        int small = INT_MAX, secondsmall = INT_MAX, thirdsmall = INT_MAX;
        int large = INT_MIN, secondlarge = INT_MIN, thirdlarge = INT_MIN;
        for(int i = 0; i < n; i++) {
            int x = nums[i];
            if(x < small) {
                thirdsmall = secondsmall;
                secondsmall = small;
                small = x;
            }
            else if(x < secondsmall) {
                thirdsmall = secondsmall;
                secondsmall = x;
            }
            else if(x < thirdsmall) {
                thirdsmall = x;
            }
            if(x > large) {
                thirdlarge = secondlarge;
                secondlarge = large;
                large = x;
            }
            else if(x > secondlarge) {
                thirdlarge = secondlarge;
                secondlarge = x;
            }
            else if(x > thirdlarge) {
                thirdlarge = x;
            }
        }
        return min({large - thirdsmall, secondlarge - secondsmall, thirdlarge - small});
    }
};