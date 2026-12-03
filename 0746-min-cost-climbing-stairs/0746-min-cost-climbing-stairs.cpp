class Solution {
public:
    vector<int>dp;

    int f(int i , int n , vector<int>&c){
        if(i>n){
            return 0;
        }
        if(dp[i]!= -1) return dp[i];

        int ans1 = c[i] + f(i+1,n,c);
        int ans2 = c[i] + f(i+2,n,c);

        return dp[i] = min(ans1,ans2);
    }
    int minCostClimbingStairs(vector<int>& c) {
        dp.assign(c.size(),-1);
        int n = c.size()-1;
        return min(f(0,n,c),f(1,n,c));
    }
};