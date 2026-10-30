class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i = 0, j = 1;
        int ans = 0;
        if (s.size() == 0)
            return ans;
        unordered_map<char, int> mp;
        mp[s[i]]++;
        ans=1;
        while (j < s.size()) {
            while (mp[s[j]] > 0) {
                mp[s[i]]--;
                i++;
            } 
            mp[s[j]]++;
            int len = j - i + 1;
                ans = max(ans, len);
            j++;
        }
        return ans;
    }
};