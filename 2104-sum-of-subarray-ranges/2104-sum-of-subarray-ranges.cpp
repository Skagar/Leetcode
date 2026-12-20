class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0LL;
        for (int i = 0; i < n; i++) {
            int mini = nums[i];
            int maxi = nums[i];
            for (int j = i; j < n; j++) {
                mini = min(mini, nums[j]);
                maxi = max(maxi, nums[j]);
                ans += 1LL * (maxi - mini);
            }
        }
        return ans;
    }
};