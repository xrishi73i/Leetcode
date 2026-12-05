class Solution {
public:
    vector<vector<int>>dp;
    int solve(int i , int j , int n ,int m,vector<vector<int>>& grid){
        if(i >= n or j>= m or j < 0){
            return INT_MAX;
        }

        if ( i == n-1){
            return grid[i][j];
        }

         if (dp[i][j] != INT_MAX){
                return dp[i][j];
         }
            
        // int right = solve(i , j+1 , n,m,grid);
        int down = solve(i + 1, j , n,m,grid);
        int down_L = solve(i + 1, j -1 , n,m,grid);
        int down_R = solve(i + 1, j+1 , n,m,grid);
        
        return dp[i][j] = grid[i][j] + min(down , min(down_L,down_R));
    }
    int minFallingPathSum(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        dp.assign(n,vector<int>(m,INT_MAX));
        int ans = INT_MAX;
        for(int i=0;i<m;i++){
            ans = min(ans,solve(0,i,n,m,grid));
        }
        return ans;
    }
};