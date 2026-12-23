class Solution {
    int m, n, total;
    unordered_map<int, int> mp;

public:
    Solution(int m, int n) {
        this->m = m;
        this->n = n;
        total = m * n;
    }

    vector<int> flip() {
        int x = rand() % total;
        total--;

        int idx = mp.count(x) ? mp[x] : x;

        mp[x] = mp.count(total) ? mp[total] : total;

        return {idx / n, idx % n};
    }

    void reset() {
        total = m * n;
        mp.clear();
    }
};