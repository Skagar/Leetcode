class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> vis(m, vector<int>(n, 0));
        vector<int> delrow = {-1, 0, 1, 0};
        vector<int> delcol = {0, 1, 0, -1};
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1 && vis[i][j] == 0) {
                    queue<pair<int, int>> q;
                    vis[i][j] = 1;
                    int br = i;
                    int bc = j;
                    q.push({i, j});
                    while (!q.empty()) {
                        int row = q.front().first;
                        int col = q.front().second;
                        q.pop();
                        if ((row > br && col > bc) || (row > br && col == bc) ||
                            (row == br && col > bc)) {
                            br = row;
                            bc = col;
                        }
                        for (int k = 0; k < 4; k++) {
                            int delr = row + delrow[k];
                            int delc = col + delcol[k];
                            if (delr >= 0 && delc >= 0 && delr < m &&
                                delc < n && land[delr][delc] == 1 &&
                                vis[delr][delc] == 0) {
                                q.push({delr, delc});
                                vis[delr][delc] = 1;
                            }
                        }
                    }
                    ans.push_back({i, j, br, bc});
                }
            }
        }
        return ans;
    }
};