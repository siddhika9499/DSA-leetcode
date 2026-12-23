class Solution {
public:
    int superPow(int a, vector<int>& b) {
        const int MOD = 1337;
        a %= MOD;

        int ans = 1;

        for (int digit : b) {
            ans = powMod(ans, 10) *
                  powMod(a, digit) % MOD;
        }

        return ans;
    }

private:
    int powMod(int a, int b) {
        const int MOD = 1337;
        int ans = 1;

        while (b > 0) {
            if (b % 2 == 1)
                ans = ans * a % MOD;

            a = a * a % MOD;
            b /= 2;
        }

        return ans;
    }
};