class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> mp;
        vector<int> ans;
        int n = bulbs.size();
        for (int i = 0; i < n; i++) {
            mp[bulbs[i]]++;
        }
        for (auto i : mp) {
            if ((i.second % 2) != 0)
                ans.push_back(i.first);
        }
        return ans;
    }
};