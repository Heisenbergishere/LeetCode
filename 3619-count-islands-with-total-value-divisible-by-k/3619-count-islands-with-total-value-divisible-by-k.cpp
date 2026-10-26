class Solution {
public:
vector<long long>vec;
int dx[4] ={-1,1,0,0};
int dy[4] ={0,0,-1,1};
void dfs(int  i , int j , vector<vector<int>>& grid,long long &sum){
     int m = grid.size(),n=grid[0].size();
    sum +=grid[i][j];
    grid[i][j]=-1;
    for( int k= 0;k<4;k++){
        int ax = i+dx[k];
        int ay = j+dy[k];
        if( ax>=0 && ay >=0 && ax <m && ay <n && grid[ax][ay] != 0 && grid[ax][ay]!=-1 ){
            dfs(ax,ay,grid,sum);
        }
    }
}
    int countIslands(vector<vector<int>>& grid, int k) {
        int m = grid.size(),n=grid[0].size();
        for(int i=0;i<m;i++){
            for( int j =0;j<n;j++){
                if( grid[i][j]!=0 && grid[i][j] !=-1){
                    long long sum=0;
                    dfs(i,j,grid,sum);
                    vec.push_back(sum);
                }
            }
        }
        int ans=0;
        for( auto x : vec){
            if( x%k==0)ans++;
        }
        return ans;
    }
};