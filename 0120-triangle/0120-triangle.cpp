class Solution {
public:
    int minimumTotal(vector<vector<int>>& v) {
        int n = v.size();
        int dp[n][n];
        for( int i=0;i<n;i++){
            dp[n-1][i] = v[n-1][i]; 
        }
        for( int i=n-2;i>=0;i--){
            for( int j = i;j>=0;j--){
                int a = v[i][j]+dp[i+1][j];
                int b = v[i][j]+dp[i+1][j+1];
                dp[i][j]=min( a,b);
            }
        }

        return dp[0][0];
    }
};