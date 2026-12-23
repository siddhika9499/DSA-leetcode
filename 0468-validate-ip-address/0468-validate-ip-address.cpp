class Solution {
public:
    string validIPAddress(string queryIP) {
        if (queryIP.find('.') != string::npos) {
            stringstream ss(queryIP);
            string part;
            int count = 0;

            while (getline(ss, part, '.')) {
                if (part.empty() || part.size() > 3)
                    return "Neither";

                if (part.size() > 1 && part[0] == '0')
                    return "Neither";

                for (char c : part)
                    if (!isdigit(c))
                        return "Neither";

                int num = stoi(part);

                if (num > 255)
                    return "Neither";

                count++;
            }

            return count == 4 && queryIP.back() != '.'
                ? "IPv4" : "Neither";
        }

        if (queryIP.find(':') != string::npos) {
            stringstream ss(queryIP);
            string part;
            int count = 0;

            while (getline(ss, part, ':')) {
                if (part.empty() || part.size() > 4)
                    return "Neither";

                for (char c : part)
                    if (!isxdigit(c))
                        return "Neither";

                count++;
            }

            return count == 8 && queryIP.back() != ':'
                ? "IPv6" : "Neither";
        }

        return "Neither";
    }
};