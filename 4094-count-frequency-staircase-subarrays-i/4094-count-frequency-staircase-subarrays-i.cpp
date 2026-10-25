class Solution {
public:
    int countStaircase(vector<int>& nums){
        int n = nums.size();
        int ans=0;
        for( int i=0;i<n;i++){
            unordered_map<int,int>order;
            unordered_map<int,int>freq;
            int p = 0;
            for( int j =i;j<n;j++){
                int num = nums[j]; 
                freq[num]++;
                if( !order.count(num) ){
                    order[num]=++p;
                }
                if ( order[num]==freq[num]){
                        bool ok = false;
                        for( auto &[x,order1] : order){
                         if(  freq[x] != order1){
                            ok = true;
                            break;
                         }
                        }
                        if( !ok)ans++;
                }
                else if ( order[num] < freq[num]){
                        break;
                 }
            }
        }
        return ans;
    }
};