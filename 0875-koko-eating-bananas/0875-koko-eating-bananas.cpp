class Solution {
public:

    int totalHr(int speed, vector<int>& piles){
        int total=0;
        for(int i=0;i<piles.size();i++){
            total+=ceil(double(piles[i])/speed);
        }
        return total;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1, high=*max_element(piles.begin(), piles.end());
        while(low<high){
            int mid=low+(high-low)/2;
            int time=totalHr(mid, piles);
            if(time<=h){
                high=mid;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};