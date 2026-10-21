class Solution {
public:
int ans =0;
int curr=0;
bool fun( int  x1, int y1, int x2 , int y2 , int r1 , int r2){
    long long dx = x1-x2;
    long long dy = y1-y2;
   return dx*dx+dy*dy <=1LL*r1*r1;
}
void dfs(  map<int,vector<int>>&m, int i ,set<int>&s){
        curr++;
        for( auto j : m[i]){

            if( !s.count(j)){
                s.insert(j);
                dfs(m,j,s);
            }
        }
}
    int maximumDetonation(vector<vector<int>>& bombs) {
        map<int,vector<int>>m;//bombs[i][0],bombs[i][1]
        int n = bombs.size();
        for( int i =0;i<n-1;i++){
            const auto &a = bombs[i];
            for ( int  j  =i+1;j<n;j++){
            const auto &b = bombs[j];
            if (fun(a[0], a[1], b[0], b[1], a[2], b[2]))m[i].push_back(j);
            //m[{a[0], a[1]}].push_back({b[0], b[1]});
            if (fun(b[0], b[1], a[0], a[1], b[2], a[2]))m[j].push_back(i);
               // m[{b[0], b[1]}].push_back({a[0], a[1]});
            }
        }
        for( int i =0;i<n;i++){
            set<int>s;
            s.insert(i);
            dfs(m,i,s);
            ans = max( ans, curr);
            curr=0;
        }
        return ans;
    }
};