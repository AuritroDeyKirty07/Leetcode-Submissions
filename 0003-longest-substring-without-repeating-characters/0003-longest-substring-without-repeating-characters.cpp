class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0, j=1;
        if(s.size()<=1) return s.size();
        int ans=1;
        unordered_map<char, int> mp;
        mp[s[i]]++;
        while(j<s.size()){
            while(mp[s[j]]>0){
                mp[s[i]]--;
                i++;
            }
        ans = max(ans, j-i+1);
        mp[s[j]]++;
        j++;
        }
        return ans;
    }
};