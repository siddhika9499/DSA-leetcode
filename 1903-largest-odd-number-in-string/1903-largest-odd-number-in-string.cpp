class Solution {
public:
    string largestOddNumber(string num) {
        int n = num.length();
        while(n > 0){
            if((num[n-1]-'0')%2 != 0){
                return num.substr(0,n);
            }
            n--;
        }
        return "";
    }
};