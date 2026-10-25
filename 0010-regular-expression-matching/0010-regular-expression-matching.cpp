class Solution {
public:
int dp[21][21];
bool fun( int i , int j ,string s , string p ){
    if( j == p.size() ){
        return i==s.size();
    }
    if( dp[i][j] != -1){
        return dp[i][j];
    }
    bool check = false;
    if( i<s.size() &&  ( p[j]==s[i] || p[j]=='.' ))check = true;
    if( j+1 < p.size() && p[j+1]=='*'){
        bool nottake = fun(i,j+2,s,p);
        bool take =  ( check && fun(i+1,j,s,p));
        return dp[i][j] = ( take || nottake );
    }
    return dp[i][j]= ( check && fun(i+1,j+1,s,p) );
}
    bool isMatch(string s, string p) {
        memset(dp,-1,sizeof(dp));
        return fun(0,0,s,p);
    }
};