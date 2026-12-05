class Solution {
public:
    vector<vector<int>>dp;
    int solve(int idx , int trans, int n ,vector<int>& prices){

        if(idx >= n){
            return 0;
        }
        //skip 
        if( dp[idx][trans]  != -1){
            return dp[idx][trans];
        }
        int ans1 = solve(idx + 1 , trans, n ,prices);
        int ans2 ;
        if (trans == 1){
            ans2 =  -prices[idx] + solve(idx + 1 ,0 , n , prices);
        }else{
            ans2 =  prices[idx] + solve(idx + 1 ,1 , n , prices);
        }

        return dp[idx][trans] = max(ans1,ans2);
    }
    int maxProfit(vector<int>& prices) {
        dp.assign(prices.size(), vector<int>(2,-1));
        return solve(0,1,prices.size(),prices);
    }
};