class Solution {
public:
int dp[301][301];
int solve( int i , int j ,vector<vector<int>>&v ){
    int m  = v.size(),n=v[0].size();
    if( i<0 || j<0 || i>=m || j>=n || v[i][j]==0)return 0;
    if( dp[i][j] != -1)return dp[i][j];

    int a  = solve( i,j+1,v); //right
    int b  = solve( i+1,j,v);//left
    int c  = solve( i+1,j+1,v);//left
    return dp[i][j]= 1+min({a,b,c});
}
    int countSquares(vector<vector<int>>& matrix) {
        memset(dp,-1,sizeof(dp));
        int m  = matrix.size(),n=matrix[0].size();
        int ans=0;
        for( int i=0;i<m;i++)
            for( int j =0;j<n;j++)if( matrix[i][j]==1) ans+=solve(i,j,matrix);
        
        return ans;
        
    }
};