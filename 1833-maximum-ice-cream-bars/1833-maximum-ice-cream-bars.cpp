class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        int cnt =0;
        sort(costs.begin(),costs.end());
        for(auto &it :costs){
            
            if((coins - it)>=0){
                coins -= it;
                cnt++;
            }else{
                break;//if it didnt take the next iceCream then 
                //it will not able to take any subsequent also..
            }
        }
        return cnt ;
    }
};