class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n == 1 || n == 2)
            return n;
        int res = INT_MIN;
        int len = 1;
        for (int i = 1; i < n; i++) {
            if (nums[i] - nums[i - 1] >= 0)
                len++;
            else
                len = 1;
            res = max(res, min(len + 1, n));
        }
        for (int i = 1; i + 1 < n; i++) {
            int prevdiff = nums[i] - nums[i - 1];
            int nextdiff = nums[i + 1] - nums[i];
            if (prevdiff >= 0 && nextdiff >= 0)
                continue;
            else if (nums[i + 1] - nums[i - 1] < 0)
                continue;
            else {
                int plen = 1;
                for (int j = i - 1; j - 1 >= 0; j--) {
                    if (nums[j] - nums[j - 1] >= 0)
                        plen++;
                    else
                        break;
                }
                int slen = 1;
                for (int j = i + 1; j + 1 < n; j++) {
                    if (nums[j + 1] - nums[j] >= 0)
                        slen++;
                    else
                        break;
                }
                int tlen = plen + slen + 1;
                res = max(res, tlen);
            }
        }
        return res;
    }
};