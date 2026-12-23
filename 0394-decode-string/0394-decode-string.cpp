class Solution {
public:
    string decodeString(string s) {
        stack<int> nums;
        stack<string> strs;

        string curr = "";
        int count = 0;

        for (char c : s) {
            if (isdigit(c)) {
                count = count * 10 + (c - '0');
            }
            else if (c == '[') {
                nums.push(count);
                strs.push(curr);

                count = 0;
                curr = "";
            }
            else if (c == ']') {
                int k = nums.top();
                nums.pop();

                string prev = strs.top();
                strs.pop();

                while (k--)
                    prev += curr;

                curr = prev;
            }
            else {
                curr += c;
            }
        }

        return curr;
    }
};