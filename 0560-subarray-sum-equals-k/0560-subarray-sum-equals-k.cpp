class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        mp[0]=1;
        int cnt=0;
        int presum=0;
        for(int num:nums){
            presum+=num;
            if(mp.find(presum-k)!=mp.end()){
                cnt+=mp[presum-k];
            }
            mp[presum]++;
        }
        return cnt;
    }
};