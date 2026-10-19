class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int z = tasks.size();
        vector<int>v(26);
        for( char c : tasks){
            v[c-'A']++;
        }
        priority_queue<int>pq;
        for( int i=0;i<26;i++){
            if( v[i]>0){
                pq.push(v[i]);
            }
        }
        int ans=0;
        while(!pq.empty()){
            vector<int>t;
            int p = n+1;
            int cnt=0;
            while(p>0 && !pq.empty()){
                t.push_back(pq.top()-1);
                pq.pop();
                p--;
                cnt++;
            }

            for( int x : t){
                if( x>0)pq.push(x);
            }
            if( pq.empty())ans+=cnt;
            else ans+=n+1;
        }
        return ans;
    }
};