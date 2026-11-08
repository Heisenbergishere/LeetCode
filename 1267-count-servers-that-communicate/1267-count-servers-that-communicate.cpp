class Solution {
public:
bool solve(int i, int j, vector<vector<int>>&v){
    int m = v.size(),n=v[0].size();
    for( int k=0;k<n;k++){
        if( k!=j && v[i][k]==1)return false;
    }
    for( int k=0;k<m;k++){
        if( k!=i && v[k][j]==1)return false;
    }
    return true;
}
    int countServers(vector<vector<int>>& grid) {
    int m = grid.size(),n=grid[0].size();
    int a=0,b=0;
        for ( int i=0;i<m;i++){
            for( int j=0;j<n;j++){
                if( grid[i][j]==1 && solve(i,j,grid)){
                    a++;
                }
                if(grid[i][j]==1)b++;
            }
        }
        return b-a;
    }
};