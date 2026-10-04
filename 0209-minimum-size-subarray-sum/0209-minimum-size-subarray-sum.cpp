class Solution {
public:
    int minSubArrayLen(int k, vector<int>& nums) {
        int n = nums.size(), i = 0, j = 0, ans = n + 1;
        vector<int> v(n);
        for (int i = 0; i < n; i++) {
            if (i == 0)
                v[i] = nums[i];
            else {
                v[i] = nums[i] + v[i - 1];
            }
        }
        int sum = 0;
        while (j < n) {
            if (sum < k) {
                sum += nums[j];
                if( sum >=k)continue;
                j++;
                continue;
            } else {
                ans = min(ans, (j - i+1 ));
                while ( j<n && i<=j && sum - v[i] + nums[i] >= k){
                    ans = min(ans, (j-i+1 ));
                    i++;
                }
                j++;
                if( j<n)sum += nums[j];
            }
        }
        while (j<n && i<=j && sum - v[i] + nums[i] >= k) {
            ans = min(ans, (j - i + 1));
            i++;
        }
        return ans == n + 1 ? 0 : ans;
    }
};