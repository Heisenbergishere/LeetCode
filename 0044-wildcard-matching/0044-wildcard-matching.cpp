class Solution {
public:
bool solve(int i , int j , string &s , string &p, vector<vector<int>>&dp ){
    int s1 = s.size();
    int p1  = p.size();
    if( j==p1){
        return dp[i][j]=(i==s1);
    }
    if( i==s1 ){
      for( int k  =j;k<p1;k++){
        if( p[k]!='*'){
            return dp[i][j]= 0;
        }
      }
      return dp[i][j]=1;
    }
    if( dp[i][j] !=-1)return dp[i][j];
    if(  s[i] ==p[j] || p[j]=='?'){
        return dp[i][j]= solve(i+1,j+1,s,p,dp);
    }
    if( p[j]=='*'){
        return dp[i][j]= ( solve(i+1,j,s,p,dp) || solve(i,j+1,s,p,dp) );
    }
    return dp[i][j]= 0;
}
    bool isMatch(string s, string p) {
        vector<vector<int>>dp(s.size()+1,vector<int>(p.size()+1,-1));
        return solve(0,0,s,p,dp);
    }
};