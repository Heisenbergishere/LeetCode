class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int,pair<int,int>>>q;
        for( int i=0;i<m;i++){
            for( int j =0;j<n;j++){
                if( grid[i][j]==2){
                    q.push( {0,{i,j} });
                }
            }
        }
        int mx=0;
        int dx[4]={-1,1,0,0};
        int dy[4]={0,0,-1,1};
        while( !q.empty()){
            int mn = q.front().first;
            auto [l,r]=q.front().second;
            q.pop(); 
            mx = max( mx,mn);
            for( int k=0;k<4;k++){
                int a = l + dx[k];
                int b = r + dy[k];
                if( a>=0 && a<m && b>=0 && b<n && grid[a][b]==1 ){
                    grid[a][b]=2;
                    q.push({mn+1,{a,b}});
                }
            }
        }
        for( int i=0;i<m;i++){
            for( int j =0;j<n;j++){
                if( grid[i][j]==1)return -1;
            }
        }
        return mx;
    }
};