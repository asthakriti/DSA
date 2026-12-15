class Solution {
public:
    int noOfWays(int i, int j, vector<vector<int>>& grid, vector<vector<int>>& dp) {
           // wall
                            // start
        if (i < 0 || j < 0) return 0;  
                              // outside grid
        if (grid[i][j] == 1) return 0;
        if (i == 0 && j == 0) return 1;  
        if (dp[i][j] != -1) return dp[i][j];

        int up   = noOfWays(i - 1, j, grid, dp);
        int left = noOfWays(i, j - 1, grid, dp);

        return dp[i][j] = up + left;
    }

    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int n = obstacleGrid.size();
        int m = obstacleGrid[0].size();

        vector<vector<int>> dp(n, vector<int>(m, -1));
        return noOfWays(n - 1, m - 1, obstacleGrid, dp);
    }
};