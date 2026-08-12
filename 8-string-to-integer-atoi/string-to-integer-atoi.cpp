class Solution {
public:
    int myAtoi(string s) {
        if ((s[0] >= 'a' && s[0] <= 'z') || (s[0] >= 'A' && s[0] <= 'Z'))
        return 0;

        int i = 0;
        int n = s.length();
        // 1. Skip spaces
        while (i < n && s[i] == ' ') {
            i++;
        }
        // 2. Sign
        int sign = 1;
        if (i < n && s[i] == '-') {
            sign = -1;
            i++;
        } else if (i < n && s[i] == '+') {
            i++;
        }
        long long ans = 0;

        while (i < n && s[i] >= '0' && s[i] <= '9') {

            ans = ans * 10 + (s[i] - '0');

            // 4. Overflow
            if (ans * sign > INT_MAX)
                return INT_MAX;

            if (ans * sign < INT_MIN)
                return INT_MIN;

            i++;
        }

        return ans * sign;
    }
};