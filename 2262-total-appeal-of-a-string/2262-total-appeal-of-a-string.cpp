class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26, -1);
        int n = s.length();
        long long ans = 0LL;
        for (int i = 0; i < n; i++) {
            if (last[s[i] - 'a'] != -1) {
                ans += 1LL * (i - last[s[i] - 'a']) * (n - i);
                last[s[i] - 'a'] = i;
            } else {
                ans += 1LL * (i + 1) * (n - i);
                last[s[i] - 'a'] = i;
            }
        }
        return ans;
    }
};