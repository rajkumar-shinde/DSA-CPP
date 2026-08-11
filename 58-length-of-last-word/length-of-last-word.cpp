class Solution {
public:
    int lengthOfLastWord(string s) {
        int size = 0;
        int sum=0;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] ==' ') {
                sum = 0;
            } else {
                sum++;
                size = sum;
            }
        }
        return size;
    }
};