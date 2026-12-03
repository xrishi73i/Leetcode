class Solution {
public:
    int dp[50];
    int f(int n , int sum){
        if(sum == n ){
            return 1;
        }
        if(sum>n){
            return 0;
        }
        //one step 
        if(dp[sum]!= -1 ) {
            return dp[sum];
        }
        int ans1 = f(n,sum+1);
        int ans2 = f(n,sum+2);

        return dp[sum] =  ans1 + ans2;

    }
    int climbStairs(int n) {
        memset(dp,-1,sizeof(dp));
        return f(n,0); //currently we have n sum to reach , sum =0;
      
    }
};