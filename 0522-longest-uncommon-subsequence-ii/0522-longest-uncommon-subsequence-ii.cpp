class Solution {
public:
    bool isSubsequence(string a, string b) {
        int i = 0;

        for (char c : b) {
            if (i < a.size() && a[i] == c)
                i++;
        }

        return i == a.size();
    }

    int findLUSlength(vector<string>& strs) {
        sort(strs.begin(), strs.end(),
             [](string& a, string& b) {
                 return a.size() > b.size();
             });

        for (int i = 0; i < strs.size(); i++) {
            bool valid = true;

            for (int j = 0; j < strs.size(); j++) {
                if (i != j && isSubsequence(strs[i], strs[j])) {
                    valid = false;
                    break;
                }
            }

            if (valid) return strs[i].size();
        }

        return -1;
    }
};