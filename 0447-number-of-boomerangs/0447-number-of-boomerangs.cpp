class Solution {
public:
    int numberOfBoomerangs(vector<vector<int>>& points) {
        int ans = 0;

        for (auto& p : points) {
            unordered_map<int, int> mp;

            for (auto& q : points) {
                int dx = p[0] - q[0];
                int dy = p[1] - q[1];

                int d = dx * dx + dy * dy;
                mp[d]++;
            }

            for (auto& x : mp)
                ans += x.second * (x.second - 1);
        }

        return ans;
    }
};