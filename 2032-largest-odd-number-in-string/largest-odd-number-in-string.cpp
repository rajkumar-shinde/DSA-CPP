class Solution {
public:
    string largestOddNumber(string num) {
        int n = num.length() - 1;
        while (n >= 0) {
            if (num[n] % 2 == 0) {
                num.pop_back();
                n--;
            }
            else{
                return num;
            }
        }
        return "";
    }
};