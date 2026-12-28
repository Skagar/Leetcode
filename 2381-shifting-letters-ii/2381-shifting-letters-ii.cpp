class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.length();
        vector<int> v(n, 0);
        int m = shifts.size();
        for (int i = 0; i < m; i++) {
            int l = shifts[i][0];
            int r = shifts[i][1];
            int d = (shifts[i][2] == 1 ? 1 : -1);
            v[l] += d;
            if (r + 1 < n)
                v[r + 1] -= d;
        }
        int sum = v[0];
        for (int i = 1; i < n; i++) {
            v[i] += sum;
            sum = v[i];
        }

        for (int i = 0; i < n; i++) {
            s[i] = (char)('a' + ((s[i] - 'a' + v[i]) % 26 + 26) % 26);
        }
        return s;
    }
};