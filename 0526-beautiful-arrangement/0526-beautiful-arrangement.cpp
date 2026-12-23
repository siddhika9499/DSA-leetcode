class Solution {
public:
    int countArrangement(int n) {
        vector<int> dp(1 << n, 0);
        dp[0] = 1;

        for (int mask = 0; mask < (1 << n); mask++) {
            int pos = __builtin_popcount(mask) + 1;

            if (pos > n) continue;

            for (int i = 1; i <= n; i++) {
                if (!(mask & (1 << (i - 1))) &&
                    (i % pos == 0 || pos % i == 0)) {
                    dp[mask | (1 << (i - 1))] += dp[mask];
                }
            }
        }

        return dp[(1 << n) - 1];
    }
};