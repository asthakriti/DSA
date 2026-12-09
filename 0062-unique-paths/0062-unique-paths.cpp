class Solution {
public:
    int fun(int i, int j, vector<vector<int>>& dp){
        
        //Base condition
        if(i == 0 && j == 0){
            return 1;
        }

        if(i < 0 || j < 0){
            return 0;
        }

        if(dp[i][j] != -1){
            return dp[i][j];
        }

        //Total number of ways 
        //we have two choices at the any idx of matircs
        //The robot can only move either down or right at any point in time.
        
        int up   = fun(i - 1, j, dp);
        int left = fun(i, j - 1, dp);

        return dp[i][j] = up + left;

    }

    int uniquePaths(int m, int n) {

        //Converting into DP
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return fun(m - 1, n - 1, dp);
    }
};