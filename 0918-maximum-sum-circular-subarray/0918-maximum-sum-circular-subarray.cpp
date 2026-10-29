class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int total=0;
        for(int x: nums){
            total+=x;
        }
        int maxi=INT_MIN;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            maxi=max(maxi,sum);
            if(sum<0){
                sum=0;
            }
        }
        int mini=INT_MAX;
        sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            mini=min(mini, sum);
            if(sum>0){
                sum=0;
            }
        }
        if(maxi<0){
            return maxi;
        }
        return max(maxi, total-mini);
    }
};