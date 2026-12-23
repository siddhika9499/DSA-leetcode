class Solution {
public:
    int getMaxRepetitions(string s1, int n1,
                          string s2, int n2) {
        int count1 = 0, count2 = 0, index = 0;

        unordered_map<int, pair<int, int>> seen;

        while (count1 < n1) {
            for (char c : s1) {
                if (c == s2[index])
                    index++;

                if (index == s2.size()) {
                    count2++;
                    index = 0;
                }
            }

            count1++;

            if (seen.count(index)) {
                auto [prev1, prev2] = seen[index];

                int cycle1 = count1 - prev1;
                int cycle2 = count2 - prev2;

                int remaining = n1 - count1;

                count2 += (remaining / cycle1) * cycle2;
                count1 += (remaining / cycle1) * cycle1;
            } else {
                seen[index] = {count1, count2};
            }
        }

        return count2 / n2;
    }
};