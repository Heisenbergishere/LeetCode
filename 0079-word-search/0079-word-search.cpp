class Solution {
public:
bool fun( int i , int j,int idx, vector<vector<char>>& board ,string &word){
    int m = board.size();
    int n = board[0].size();
    int p = word.size();
    if(  i>=m || j>=n || i<0 || j<0 || idx>=p)return false;
    if( board[i][j] =='#')return false;
    if( board[i][j]!=word[idx])return false;
    if(  idx==p-1)return true;
    char c  = board[i][j];
    board[i][j] ='#';
    bool ans = fun(i+1,j,idx+1,board,word) || fun(i,j+1,idx+1,board,word) ||fun(i-1,j,idx+1,board,word) ||fun(i,j-1,idx+1,board,word);
    board[i][j]=c;
    return ans;
}
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        for( int i=0;i<m;i++){
            for(int j =0 ;j<n;j++){
                 if(fun(i,j,0,board,word) )return true;
            }
        }
        return false;
    }
};