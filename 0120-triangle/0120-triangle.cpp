class Solution {
public:
    vector<vector<int>>dp;
    int solve(int i , int j , int n ,vector<vector<int>>& grid){
        if(i >= n or j < 0 or  j >= grid[i].size() ){
            return INT_MAX;
        }

        if ( i == n-1){
            return grid[i][j];
        }

         if (dp[i][j] != INT_MAX){
                return dp[i][j];
         }
            
        // int right = solve(i , j+1 , n,m,grid);
        int down = solve(i + 1, j , n,grid);
        // int down_L = solve(i + 1, j -1 , n,grid);
        int down_R = solve(i + 1, j+1 , n,grid);
        
        return dp[i][j] = grid[i][j] + min(down , down_R);
    }
    int minimumTotal(vector<vector<int>>& grid) {
        int n = grid.size();
        dp.assign(n,vector<int>(n,INT_MAX));
        return solve(0,0,n,grid);
 
    }
};