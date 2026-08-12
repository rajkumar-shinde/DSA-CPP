class Solution {
public:
    bool issame(int freq[], int window[]) {
        for (int i = 0; i < 26; i++) {
            if (freq[i] != window[i]) {
                return false;
            }
        }
        return true;
    }
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size())
            return false;
        int freq[26] = {0};
        for (int i = 0; i < s1.size(); i++) {
            freq[s1[i] - 'a']++;
        }
        int n = s1.size();

        int window[26] = {0};
        for (int i = 0; i < n; i++) {
            window[s2[i] - 'a']++;
        }

        for (int i = n; i < s2.size(); i++) {
            if (issame(freq, window))
                return true;

            window[s2[i - n] - 'a']--;
            window[s2[i] - 'a']++;
        }
        return issame(freq, window);
    }
};