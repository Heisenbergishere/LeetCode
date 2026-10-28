class Solution {
public:
int solve(int xr,int i , int j ,vector<vector<int>>&grid,vector<vector<vector<int>>>&dp){
    int m =grid.size();
    int n =grid[0].size();
    if(i>=m || j>=n)return INT_MAX;
    if(i==m-1 && j==n-1){
        xr ^= grid[i][j];
       return xr;
    }
    xr ^=grid[i][j];
    if( dp[i][j][xr] != -1){
        return dp[i][j][xr];
    }
    int  a =solve(xr,i,j+1,grid,dp);
    int b =solve(xr,i+1,j,grid,dp);
   return  dp[i][j][xr]=min(a,b);    
}
    int minCost(vector<vector<int>>& grid) {
        int m =grid.size();
        int n =grid[0].size();
        vector<vector<vector<int>>>dp(m,vector<vector<int>>( n,vector<int>(1024,-1)));
      return   solve(0,0,0,grid,dp);
    }
};