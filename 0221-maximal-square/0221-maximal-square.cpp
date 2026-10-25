class Solution {
public:
    int maximalSquare(vector<vector<char>>& v) {
        int m = v.size();
        int n = v[0].size();
        vector<vector<int>>dp(m,vector<int>(n,0));
        int ans=0;
        for( int i=0;i<m;i++){
            for( int j = 0;j<n;j++){
                if( i==0 || j==0){
                    dp[i][j]= ( v[i][j]=='1') ? 1 : 0;
                    continue;
                }
                if( v[i][j]=='1'){
                    dp[i][j]=1+min({ dp[i-1][j],dp[i][j-1],dp[i-1][j-1]}); 
                    
                }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                ans = max( ans, dp[i][j]);
            }
        }
        return ans*ans;
    }
};