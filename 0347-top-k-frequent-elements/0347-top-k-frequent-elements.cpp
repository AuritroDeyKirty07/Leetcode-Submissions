class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;
        unordered_map<int, int> mp;
        for(int x:nums){
            mp[x]++;
        }
        for(auto x:mp){
            minHeap.push({x.second, x.first});
            if(minHeap.size()>k){
                minHeap.pop();
            }
        }
        
        
        vector<int> ans;
        while(!minHeap.empty()){
            ans.push_back(minHeap.top().second);
            minHeap.pop();
        }
        return ans;
    }
};