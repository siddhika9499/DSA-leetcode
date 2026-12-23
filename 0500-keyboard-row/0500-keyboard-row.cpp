class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        vector<string> ans;

        string rows[] = {
            "qwertyuiop",
            "asdfghjkl",
            "zxcvbnm"
        };

        vector<int> mp(26);

        for (int i = 0; i < 3; i++) {
            for (char c : rows[i])
                mp[c - 'a'] = i;
        }

        for (string word : words) {
            int row = mp[tolower(word[0]) - 'a'];
            bool valid = true;

            for (char c : word) {
                if (mp[tolower(c) - 'a'] != row) {
                    valid = false;
                    break;
                }
            }

            if (valid)
                ans.push_back(word);
        }

        return ans;
    }
};