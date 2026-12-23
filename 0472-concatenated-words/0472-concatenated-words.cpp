class Solution {
public:
    unordered_set<string> dict;

    bool check(string word) {
        int n = word.size();
        vector<int> dp(n + 1, 0);
        dp[0] = 1;

        for (int i = 0; i < n; i++) {
            if (!dp[i]) continue;

            for (int j = i + 1; j <= n; j++) {
                if (dict.count(word.substr(i, j - i)))
                    dp[j] = 1;
            }
        }

        return dp[n];
    }

    vector<string> findAllConcatenatedWordsInADict(
        vector<string>& words) {

        sort(words.begin(), words.end(),
             [](string& a, string& b) {
                 return a.size() < b.size();
             });

        vector<string> ans;

        for (string word : words) {
            if (word.empty()) continue;

            if (check(word))
                ans.push_back(word);

            dict.insert(word);
        }

        return ans;
    }
};