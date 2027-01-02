class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int secondLargest = largest;
        for(int i=0;i<s.size();i++){
            if(s[i]>='0' && s[i]<='9'){
                int num = s[i] - '0';
                if(num>largest){
                    secondLargest = largest;
                    largest = num;
                }
                if(num>secondLargest && num< largest){
                    secondLargest = num;
                }
            }
        }
        return secondLargest;
    }
};