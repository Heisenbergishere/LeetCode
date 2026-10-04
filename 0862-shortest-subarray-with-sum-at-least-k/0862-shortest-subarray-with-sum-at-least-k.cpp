class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        int n = nums.size(),ans=n+1,vl=0;
        deque<int>q;
        vector<long long >pre(n+1);
        for( int i=0;i<n;i++)pre[i+1]=pre[i]+nums[i];
        int i =0;
        for(int j=0;j<=n;j++ ){
            while( !q.empty() && pre[j] - pre[q.front()] >= k){
            ans  = min( ans , ( j-q.front()));
            q.pop_front();
            }
            while( !q.empty() && pre[q.back()] >= pre[j] )q.pop_back();
            q.push_back(j);
        }
    return ans ==n+1 ? -1 : ans;
    }
};