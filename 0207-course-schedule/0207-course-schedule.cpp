class Solution {
public:

bool  dfs( int i, int tar,vector<vector<int>>&adj, vector<bool>&vis){
        vis[i]=true;
        if( i==tar)return true;
        for( auto j : adj[i]){
           if(!vis[j] && dfs(j,tar,adj,vis) )return true;
        }
        return false;
}
    bool canFinish(int n, vector<vector<int>>& pre) {
     vector<vector<int>>adj(n+1);
     for( auto v : pre){
        adj[v[0]].push_back(v[1]);
    }
    for( int i=0;i<adj.size();i++){
        vector<bool>vis(n,false);
        for( int j=0;j<adj[i].size();j++){
            if( dfs(adj[i][j],i,adj,vis) )return false;
        }
    }
    return true;
    }
};