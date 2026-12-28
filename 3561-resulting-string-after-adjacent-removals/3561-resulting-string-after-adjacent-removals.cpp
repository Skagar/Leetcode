class Solution {
public:
    string resultingString(string s) {
        int n = s.length();
        if (n == 1)
            return s;
        string ans = "";
        // TLE
        /* int l = 0;
         int r = 1;
         string ans = "";
         while (r < n) {
             int v1 = s[l] - 'a';
             int v2 = s[r] - 'a';
             int diff = abs(v1 - v2);
             if (diff == 1 || diff == 25) {
                 s[l] = '.';
                 s[r] = '.';
                 l--;
                 r++;
                 while (l >= 0 && s[l] == '.') {
                     l--;
                 }
                 if (l < 0) {
                     l = r;
                     r++;
                 }
             } else {
                 l++;
                 while (l < r && s[l] == '.') {
                     l++;
                 }
                 r++;
             }
         }
         for (int i = 0; i < n; i++) {
             if (s[i] != '.')
                 ans += s[i];
         }
         return ans;*/
        stack<char> st;
        for (int i = 0; i < n; i++) {
            char ch = s[i];
            if (st.empty())
                st.push(ch);
            else {
                char tp = st.top();
                int diff = abs((ch - 'a') - (tp - 'a'));
                if (diff == 1 || diff == 25)
                    st.pop();
                else
                    st.push(ch);
            }
        }
        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};