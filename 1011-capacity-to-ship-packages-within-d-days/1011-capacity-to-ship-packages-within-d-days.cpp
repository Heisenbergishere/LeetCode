class Solution {
public:

int fun(vector<int>&v,int mid, int k){
    int val=0;
    int n = v.size();
    int cnt=0;
    for( int x : v){
        if( val +x <= mid)val+=x;
        else {
            val=0;
            val=x;
            cnt++;
        }
    }
    cnt++;
    return cnt;
}

    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int ans=0;
        int low = *max_element(weights.begin(),weights.end());
        int high = accumulate(weights.begin(),weights.end(),0);
        while( low<=high){
            int mid = low + (high-low)/2;
            int cnt = fun(weights,mid,days);
            if( cnt<=days){
                ans = mid;
                high  = mid-1;
            }
            else low = mid+1;
        }
        return ans;
    }
};