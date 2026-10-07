class Solution {
public:
int  bfs( int i , int j , vector<vector<int>>&dp,vector<vector<int>>& obstacleGrid){
    int m =dp.size(),n = dp[0].size();
    if( i>=m || j>=n )return 0;
    if( i==m-1 && j==n-1 &&  obstacleGrid[i][j] ==0 )return 1;
    if( obstacleGrid[i][j]==1)return 0;
    if( dp[i][j] != -1)return dp[i][j];
   return  dp[i][j] = bfs(i+1,j,dp,obstacleGrid) + bfs(i,j+1,dp,obstacleGrid);
}
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
         int m =obstacleGrid.size(),n = obstacleGrid[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return bfs(0,0,dp,obstacleGrid);
    }
};