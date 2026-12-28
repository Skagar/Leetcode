class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> lit(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] != 0) {
                int v = lights[i];
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                lit[l] += 1;
                lit[r + 1] += -1;
            }
        }
        int sum = lit[0];
        for (int i = 1; i < n + 1; i++) {
            lit[i] = lit[i] + sum;
            sum = lit[i];
        }
        int cnt = 0;
        for (int i = 1; i < n - 1; i++) {
            if (lit[i] == 0) {
                if (lit[i - 1] != 0 && lit[i + 1] != 0) {
                    cnt++;
                    lit[i] = 1;
                } else if (lit[i - 1] == 0 && lit[i + 1] != 0) {
                    cnt++;
                    lit[i] = 1;
                    lit[i - 1] = 1;
                } else if (lit[i - 1] == 0 && lit[i + 1] == 0) {
                    cnt++;
                    lit[i] = 1;
                    lit[i - 1] = 1;
                    lit[i + 1] = 1;
                } else if (lit[i - 1] != 0 && lit[i + 1] == 0)
                    continue;
            }
        }
        if (lit[n - 1] == 0) {
            lit[n - 1] = 1;
            n - 2 >= 0 ? lit[n - 2] = 1 : 1;
            cnt++;
        }
        if (lit[0] == 0) {
            lit[0] = 1;
            1 < n ? lit[1] = 1 : 1;
            cnt++;
        }
        return cnt;
    }
};