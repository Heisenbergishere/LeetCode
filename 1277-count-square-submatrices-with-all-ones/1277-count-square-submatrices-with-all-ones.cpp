class Solution {
public:
    int countSquares(vector<vector<int>>& v) {
        int m  = v.size(),n=v[0].size();
        int ans=0;
     
        for(int i=1;i<m;i++){
            for( int j =1;j<n;j++){
                if( v[i][j]==1){
                    v[i][j] = 1 + min( {v[i-1][j] ,v[i][j-1] , v[i-1][j-1]} );
                }
            }
        }
        for( int i=0;i<m;i++)
            for( int j=0;j<n;j++)ans+=v[i][j];
        return ans;
    }
};