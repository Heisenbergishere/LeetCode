class Solution {
public:

bool fun( int i , int j,int idx, vector<vector<char>>& board,vector<vector<int>>&vis,string word){
    int m = board.size();
    int n = board[0].size();
    int p = word.size();
    if(  i>=m || j>=n || i<0 || j<0 || idx>=p)return false;
    if( vis[i][j]!=-1)return false;
    if( board[i][j]!=word[idx])return false;
    if(  idx==p-1)return true;
    vis[i][j]=1;
    bool ans = fun(i+1,j,idx+1,board,vis,word) || fun(i,j+1,idx+1,board,vis,word) ||fun(i-1,j,idx+1,board,vis,word) ||fun(i,j-1,idx+1,board,vis,word);
    vis[i][j]=-1;
    return ans;
}
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<int>>vis(m,vector<int>(n,-1));
        for( int i=0;i<m;i++){
            for(int j =0 ;j<n;j++){
                 if(fun(i,j,0,board,vis,word) )return true;
            }
        }
        return false;
    }
};