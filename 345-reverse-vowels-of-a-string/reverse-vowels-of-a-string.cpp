class Solution {
public:
    string reverseVowels(string s) {
        string vovel;
        for (char ch : s) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
                ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
                vovel += ch;
            }
        }
        reverse(vovel.begin(), vovel.end());
        for (int i = s.size() - 1; i >= 0; i--) {
            if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' ||
                s[i] == 'u' || s[i] == 'A' || s[i] == 'E' || s[i] == 'I' ||
                s[i] == 'O' || s[i] == 'U') {
                s[i] = vovel.back();
                vovel.pop_back();
            }
        }
        return s;
    }
};