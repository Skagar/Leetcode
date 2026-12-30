class Solution {
    bool ispossible(vector<int>& nums, vector<vector<int>>& queries, int& mid) {
        int n = nums.size();
        vector<int> diff(n, 0);
        for (int i = 0; i < mid; i++) {
            int l = queries[i][0];
            int r = queries[i][1];
            int val = (-1 * queries[i][2]);
            diff[l] += val;
            if (r + 1 < n)
                diff[r + 1] -= val;
        }
        int sum = diff[0];
        for (int i = 1; i < n; i++) {
            diff[i] += sum;
            sum = diff[i];
        }
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] != 0) {
                if (abs(diff[i]) >= nums[i])
                    cnt++;
            } else
                cnt++;
        }
        return (cnt == n);
    }

public:
    int minZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        int m = queries.size();
        int cnt = 0;
        for (auto i : nums) {
            if (i == 0)
                cnt++;
        }
        if (cnt == n)
            return 0;
        int s = 1;
        int e = m;
        int ans = INT_MAX;
        while (s <= e) {
            int mid = s + (e - s) / 2;
            bool check = ispossible(nums, queries, mid);
            check == true ? (ans = min(ans, mid), e = mid - 1) : (s = mid + 1);
        }
        return (ans != INT_MAX ? ans : -1);
    }
};