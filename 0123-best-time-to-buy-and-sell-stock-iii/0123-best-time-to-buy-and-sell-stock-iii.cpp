class Solution {
public:
    vector<vector<int>>dp;
    int solve(int idx , int event, int n ,vector<int>& prices){

        if(idx >= n or event == 4){
            return 0;
        }
        //skip 
        if( dp[idx][event]  != -1){
            return dp[idx][event];
        }
        int ans1 = solve(idx + 1 , event  , n ,prices);
        int ans2 ;
        int g =  event % 2 == 0 ? 1 : 0 ;
        if (g == 1){
            ans2 =  -prices[idx] + solve(idx + 1 ,event + 1 , n , prices);
        }else{
            ans2 =  prices[idx] + solve(idx + 1 ,event + 1 , n , prices);
        }
        

        return dp[idx][event] = max(ans1,ans2);
    }
    int maxProfit(vector<int>& prices) {
        dp.assign(prices.size(), vector<int>(4,-1));
        return solve(0,0,prices.size(),prices);
    }
};