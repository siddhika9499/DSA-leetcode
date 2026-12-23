class Solution {
public:
    int findRotateSteps(string ring, string key) {
        int n = ring.size();
        vector<vector<int>> pos(26);

        for (int i = 0; i < n; i++)
            pos[ring[i] - 'a'].push_back(i);

        vector<int> dp(n, INT_MAX);
        dp[0] = 0;

        for (char ch : key) {
            vector<int> ndp(n, INT_MAX);

            for (int j : pos[ch - 'a']) {
                for (int i = 0; i < n; i++) {
                    if (dp[i] == INT_MAX) continue;

                    int diff = abs(i - j);
                    int steps = min(diff, n - diff);

                    ndp[j] = min(ndp[j], dp[i] + steps + 1);
                }
            }

            dp = ndp;
        }

        return *min_element(dp.begin(), dp.end());
    }
};