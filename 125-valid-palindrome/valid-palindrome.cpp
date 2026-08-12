class Solution {
public:
    bool notalpha(char c) {
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') ||
            (c >= '0' && c <= '9')) {
            return false;
        }
        return true;
    }
    bool isPalindrome(string s) {

        int st = 0;
        int end = s.length() - 1;
        while (st < end) {
            while (st < end && notalpha(s[st]))
                st++;

            while (st < end && notalpha(s[end]))
                end--;

            if (tolower(s[st]) == tolower(s[end])) {
                st++;
                end--;
            } else {
                return false;
            }
        }
        return true;
    }
};