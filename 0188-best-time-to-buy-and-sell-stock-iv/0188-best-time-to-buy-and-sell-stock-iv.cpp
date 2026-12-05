class Solution {
public:
    vector<vector<int>>dp;
    int solve(int idx , int event, int n ,vector<int>& prices,int k){

        if(idx >= n or event == 2*k){
            return 0;
        }
        //skip 
        if( dp[idx][event]  != -1){
            return dp[idx][event];
        }
        int ans1 = solve(idx + 1 , event  , n ,prices,k);
        int ans2 ;
        int g =  event % 2 == 0 ? 1 : 0 ;
        if (g == 1){
            ans2 =  -prices[idx] + solve(idx + 1 ,event + 1 , n , prices,k);
        }else{
            ans2 =  prices[idx] + solve(idx + 1 ,event + 1 , n , prices,k);
        }
        

        return dp[idx][event] = max(ans1,ans2);
    }
    int maxProfit(int k, vector<int>& prices) {
        dp.assign(prices.size(), vector<int>(2*k,-1));
        return solve(0,0,prices.size(),prices,k);
    }
};