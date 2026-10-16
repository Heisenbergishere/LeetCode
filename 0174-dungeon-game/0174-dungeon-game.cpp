class Solution {
public:
vector<vector<int>>dp;
int fun(int i , int j ,vector<vector<int>>&v,vector<vector<int>>& dp){
    int m = v.size();
    int n = v[0].size();
    if( i>=m || j>=n)return INT_MAX;
    if( i==m-1 && j==n-1)return max( 1,1-v[i][j]);
    if( dp[i][j] != -1)return dp[i][j];
    int a = fun( i+1,j,v,dp);
    int b = fun( i,j+1,v,dp);
    int need  = min( a,b);
    return dp[i][j] = max( 1, need-v[i][j]);
}
    int calculateMinimumHP(vector<vector<int>>& v) {
        int m = v.size();
        int n = v[0].size();
        dp.resize(m,vector<int>(n,-1));
       return  fun( 0,0,v,dp);
    }
};