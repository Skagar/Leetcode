class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        int m = words.size();
        int ind = 0;
        for (int i = 0; i < m; i++) {
            int len = words[i].length();
            string str = words[i];
            int remlen = n - ind;
            if (remlen < len)
                return false;
            for (int j = 0; j < len; j++) {
                if (ind < n && str[j] == s[ind])
                    ind++;
                else if (ind < n && str[j] != s[ind])
                    return false;
                if (ind >= n)
                    return true;
            }
        }
        if (ind >= n)
            return true;
        return false;
    }
};