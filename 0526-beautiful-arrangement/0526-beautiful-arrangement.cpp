class Solution {
private:
void fun( int cnt,vector<int>&nums){
    int n = nums.size();
    if( cnt==n){
        ans++;
        return;
    }
    for( int j=0;j<n;j++){
        if(nums[j]!=-1 && ( nums[j]%(cnt+1)==0 || (cnt+1)%nums[j]==0 )){
            int a = nums[j];
            nums[j]=-1;
            fun(cnt+1,nums);
            nums[j]=a;
        }
    }
}
public:
int ans=0;
    int countArrangement(int n) {
        vector<int>v(n);
        int i=0;
        for(int i=0;i<n;i++)v[i]=i+1;
        fun(0,v);
        return ans;
    }
};