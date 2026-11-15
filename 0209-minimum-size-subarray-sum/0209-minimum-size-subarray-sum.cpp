class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
       int i=0, j=1;
       int sum = nums[i];
       if(sum>=target) return 1;
       int ans = INT_MAX;
       int cnt=1;
       while(j<nums.size()){
        sum+=nums[j];
        cnt++;
        while(sum>=target){
            ans = min(ans, cnt);
            sum-=nums[i];
            cnt--;
            i++;
        }
        j++;
       } 
       if(ans==INT_MAX) return 0;
       return ans;
    }
};