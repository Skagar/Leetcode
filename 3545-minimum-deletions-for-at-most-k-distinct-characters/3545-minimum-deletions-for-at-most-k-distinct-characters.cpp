class Solution {
public:
    int minDeletion(string s, int k) {
        int len = s.length();
        vector<int> v(26, 0);
        for (int i = 0; i < len; i++) {
            v[s[i] - 'a']++;
        }
        sort(v.begin(), v.end());
        int cnt = 0;
        for (int i = 0; i < 26; i++) {
            if (v[i] != 0)
                cnt++;
        }
        if (cnt == k)
            return 0;
        int mini = 0;
        for (int i = 0; i < 26; i++) {
            if (v[i] != 0 && cnt > k) {
                mini += v[i];
                cnt--;
            }
            if (cnt == k)
                return mini;
        }
        return 0;
    }
};