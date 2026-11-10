
class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string> ans;
        stack<int> st;
        int current = 1;
        int i = 0;
        while (i < target.size()) {
            st.push(current);
            if (current == target[i]) {
                ans.push_back("Push");
                i++;
            }
            else {
                ans.push_back("Push");
                ans.push_back("Pop");
                st.pop();
            }
            current++;
        }
        return ans;
    }
};
