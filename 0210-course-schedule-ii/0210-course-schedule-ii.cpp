class Solution {
public:
void  dfs( int i,vector<vector<int>>&adj, vector<bool>&vis,stack<int>&s){
        vis[i]=true;
        for( auto j : adj[i]){
           if(!vis[j])dfs(j,adj,vis,s);
        }
    s.push(i);
}
bool  dfs1( int i, int tar,vector<vector<int>>&adj, vector<bool>&vis){
        vis[i]=true;
        if( i==tar)return true;
        for( auto j : adj[i]){
           if(!vis[j] && dfs1(j,tar,adj,vis) )return true;
        }
        return false;
}
    vector<int> findOrder(int n, vector<vector<int>>& pre) {
        stack<int>s;
        vector<bool>vis(n,false);
        vector<vector<int>>adj(n);
        for(  auto v : pre){
            int a  = v[0],b=v[1];
            adj[a].push_back(b);
        }
        for( int i=0;i<adj.size();i++){
            vector<bool>vi(n,false);
            for( auto j :adj[i]){
                if( dfs1(j,i,adj,vi))return {};
            }
        }

        for( int i=0;i<n;i++){
            if( !vis[i])dfs(i,adj,vis,s);
        }
        vector<int>ans;
    while(!s.empty()){
        ans.push_back(s.top());
        s.pop();
    }
    reverse(ans.begin(),ans.end());
    return ans;
    }
};