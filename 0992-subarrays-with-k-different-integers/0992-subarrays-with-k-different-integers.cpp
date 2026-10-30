
class Solution {
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        int ans = 0;
        int i = 0, j = 0, n = nums.size();
        unordered_map<int, int> m;
        int prefix = 0;
        while (j < n) {
            m[nums[j]]++;
            if (m.size() > k) {
                while (m.size() > k) {
                    m[nums[i]]--;
                    if (m[nums[i]] == 0)
                        m.erase(nums[i]);
                    i++;
                }
                prefix = 0;
            }
            while (m.size() == k && m[nums[i]] > 1) {
                m[nums[i]]--;
                i++;
                prefix++;
            }
            if (m.size() == k)
                ans += prefix + 1;

            j++;
        }
        return ans;
    }
};
