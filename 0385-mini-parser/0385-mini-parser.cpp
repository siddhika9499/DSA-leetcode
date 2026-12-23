class Solution {
public:
    NestedInteger deserialize(string s) {
        int i = 0;
        return parse(s, i);
    }

private:
    NestedInteger parse(string& s, int& i) {
        if (s[i] != '[') {
            int sign = 1;

            if (s[i] == '-') {
                sign = -1;
                i++;
            }

            int num = 0;

            while (i < s.size() && isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
                i++;
            }

            return NestedInteger(sign * num);
        }

        NestedInteger result;
        i++;

        while (i < s.size() && s[i] != ']') {
            if (s[i] == ',') {
                i++;
            } else {
                result.add(parse(s, i));
            }
        }

        i++;
        return result;
    }
};