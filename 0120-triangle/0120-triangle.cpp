class Solution {
public:
    int fun(int i,int j,vector<vector<int>>& triangle,int n,vector<vector<int>>& dp){
        //base condition
        if(i==n-1) return triangle[i][j];

        if(dp[i][j]!=-1) return dp[i][j];

        int down=triangle[i][j]+fun(i+1,j,triangle,n,dp);
        int diagonal_down=triangle[i][j]+fun(i+1,j+1,triangle,n,dp);

        dp[i][j]=min(down,diagonal_down);

        return dp[i][j];

    }
    int minimumTotal(vector<vector<int>>& triangle) {
        //destination is not fixed.

        int n=triangle.size();

        vector<vector<int>> dp(n,vector(n,-1));

        for(int j=0;j<n;j++){
            dp[n-1][j]=triangle[n-1][j];
        }

        for(int i=n-2;i>=0;i--){
            for(int j=i;j>=0;j--){
                int down=triangle[i][j]+dp[i+1][j];
                int dg=triangle[i][j]+dp[i+1][j+1];

                dp[i][j]=min(down,dg);
            }
        }

        return dp[0][0];

        // return fun(0,0,triangle,n,dp);

    }
};