class Solution {
public:
    vector<int>dp;
    int f(int i, int n ,vector<int>& nums ){
        //only two step move 
        if(i>n){
            return 0;
        }
        if(dp[i] != -1){
            return dp[i];
        }
        int pick = nums[i] + f(i+2,n,nums);
    
        int notpick = f(i+1,n,nums);
        return dp[i] = max(pick,notpick);
        
    }
    int rob(vector<int>& nums) {
        dp.assign(nums.size(),-1);
        int n = nums.size()-1;
        return f(0,n,nums);
    }
};