class Solution {
public:

    int fun(int i,int j,vector<vector<int>>& matrix, vector<vector<int>>& dp){

        if(j<0 || j>=matrix[0].size()) return 1e9;
        
        if(i==0) return matrix[i][j];

        if(dp[i][j]!=-1) return dp[i][j];

        int straight=matrix[i][j]+fun(i-1,j,matrix,dp);
        int left_dia=matrix[i][j]+fun(i-1,j-1,matrix,dp);
        int right_dia=matrix[i][j]+fun(i-1,j+1,matrix,dp);

        dp[i][j]=min(straight,min(left_dia,right_dia));
        return  dp[i][j];

    }


    int minFallingPathSum(vector<vector<int>>& matrix) {
        //destination and starting both are variable

        int n=matrix[0].size();
        int m=matrix.size();

        int mini=1e9;

        vector<vector<int>> dp(m,vector<int>(n,-1));

       

        //TABULTION

        for(int j=0;j<n;j++){
            dp[0][j]=matrix[0][j];
        }

        for(int i=1;i<m;i++){
            for(int j=0;j<n;j++){
                int straight=matrix[i][j]+dp[i-1][j];

                int left_dia=1e9;

                if(j>0){
                    left_dia=matrix[i][j]+dp[i-1][j-1];
                }

              

                int right_dia=1e9;

                if(j<n-1){right_dia=matrix[i][j]+dp[i-1][j+1];}
                

                dp[i][j]=min(straight,min(left_dia,right_dia));


            }
        }

        for(int j=0;j<n;j++){
            mini=min(mini,dp[m-1][j]);
        }

        return mini;
    }
};