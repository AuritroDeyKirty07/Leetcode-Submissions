class Solution {
public:
    vector<vector<int>> ans;
    vector<int> temp;
    void generate(int start, int n, int k){
        if(temp.size()==k){
            ans.push_back(temp);
            return;
        }
        for(int i=start;i<=n;i++){
            temp.push_back(i);
            generate(i+1, n, k);
            temp.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
        generate(1, n, k);
        return ans;
    }
};