class Solution {
public:
    bool checkString(string s) {
        int x = -1, y = s.size();

        for(int i = 0; i < s.size(); i++){
            if(s[i] == 'a'){
                x = i;
            }
        }

        for(int i = 0; i < s.size(); i++){
            if(s[i] == 'b'){
                y = i;
                break;
            }
        }

        return x < y;
    }
};