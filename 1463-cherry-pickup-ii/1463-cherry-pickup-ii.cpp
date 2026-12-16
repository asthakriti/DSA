class Solution {
public:

    int fun(int i,int j1,int j2,vector<vector<int>>& grid,vector<vector<vector<int>>>& dp){
        //starting->fixed->start from fixed side
        //destination->variable 

        //base condition
        if(j1>=grid[0].size() || j1<0 ||
        j2>=grid[0].size() || j2<0) return -1e9;

        if(i==grid.size()-1){
            if(j1!=j2) return grid[i][j1]+grid[i][j2];
            else return grid[i][j1];
        }

        if(dp[i][j1][j2]!=-1) return dp[i][j1][j2];

        //explore all path simultaneoulsy 

        int maxi=-1e9;

        for(int dj1=-1;dj1<=1;dj1++){
            for(int dj2=-1;dj2<=1;dj2++){
               int value=0;
               if(j1!=j2){
                value=grid[i][j1]+grid[i][j2];
               }
               else value=grid[i][j1];

               value += fun(i+1,j1+dj1,j2+dj2,grid,dp);
               maxi=max(maxi,value);
            }
        }

        dp[i][j1][j2]=maxi;
        return maxi;
       

        
    }

    int cherryPickup(vector<vector<int>>& grid) {

        int m=grid.size();
        int n=grid[0].size();

        //dp[r][c][c]

        vector<vector<vector<int>>> dp(m, vector<vector<int>>
        (n, vector<int>(n,-1)));   

        return fun(0,0,grid[0].size()-1,grid,dp);
    }
};