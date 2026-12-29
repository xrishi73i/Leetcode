class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        int cnt =0;
        sort(costs.begin(),costs.end());
        for(auto &it :costs){
            
            if((coins - it)>=0){
                coins -= it;
                cnt++;
            }
        }
        return cnt ;
    }
};