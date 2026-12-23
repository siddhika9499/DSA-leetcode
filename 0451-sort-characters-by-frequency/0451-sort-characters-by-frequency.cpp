class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> mp;

        for (char c : s) mp[c]++;

        priority_queue<pair<int, char>> pq;

        for (auto x : mp)
            pq.push({x.second, x.first});

        string ans;

        while (!pq.empty()) {
            auto [freq, ch] = pq.top();
            pq.pop();

            ans += string(freq, ch);
        }

        return ans;
    }
};