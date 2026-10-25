class Solution {
public:
int dx[4] = { -1,1,0,0};
int dy[4] = { 0,0,-1,1};
void dfs( int i , int j ,vector<vector<int>>& grid , vector<vector<bool>>&vis ){
    int m = grid.size();
    int n = grid[0].size();

        for( int k=0;k<4;k++){
            int ax  = i+dx[k];
            int by  = j+dy[k];
            if( ax>=0 && by>=0 && ax<m && by<n &&  !vis[ax][by] && grid[ax][by]==0){
                vis[ax][by]=true;
                dfs(ax,by,grid,vis);
            }
        }

}
    int closedIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>>vis( m,vector<bool>(n,false));
        for( int i=0;i<n;i++){
            if( grid[0][i]==0 && !vis[0][i] )dfs(0,i,grid,vis);
            if( grid[m-1][i]==0 && !vis[m-1][i] )dfs(m-1,i,grid,vis);
        }
        for( int i=0;i<m;i++){
            if( grid[i][0]==0 && !vis[i][0])dfs(i,0,grid,vis);
            if( grid[i][n-1]==0 && !vis[i][n-1])dfs(i,n-1,grid,vis);
        }
        int ans=0;
        for( int i=1;i<m-1;i++){
            for( int j = 1;j<n-1;j++){
                if( grid[i][j]==0 && !vis[i][j]){
                    ans++;
                    dfs(i,j,grid,vis);
                }
            }
        }
        return ans;
    }
};