class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>m;
        for( auto x : edges){
            m[x[0]]++;
            m[x[1]]++;
        }
        int ans =0;
        int  f = 0;
        for( auto it : m){
            if( f <it.second){
                f= it.second;
                ans = it.first;
            }
        }
        return ans;
    }
};