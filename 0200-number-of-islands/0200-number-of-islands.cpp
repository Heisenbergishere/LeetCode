class Solution {
public:
int dx[4] = { -1,1, 0,0};
int dy[4] = { 0,0, -1,1};

void bfs(int i , int j , vector<vector<char>>& grid , vector<vector<bool>>&vis){
     int  m = grid.size(),n = grid[0].size();
    if( vis[i][j])return;
    vis[i][j]=true;
    for( int k =0;k<4;k++){
        int a = i+dx[k]; 
        int b = j+dy[k]; 
        if( a<m && a>=0 && b >=0 && b<n && grid[i][j]=='1')bfs(a,b,grid,vis);
    }
    return;
}

    int numIslands(vector<vector<char>>& grid) {
          int  m = grid.size(),n = grid[0].size();
          int ans =0;
          vector<vector<bool>>vis( m , vector<bool>(n,false));
        for( int i=0;i<m;i++){
            for( int  j =0;j<n;j++){
                if( grid[i][j]=='1' && vis[i][j]==false){
                    bfs(i,j,grid,vis);
                    ans++;
                }
            }
        }
        return ans;
    }
};