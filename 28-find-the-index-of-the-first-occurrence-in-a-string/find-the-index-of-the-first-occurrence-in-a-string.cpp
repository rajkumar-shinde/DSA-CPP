class Solution {
public:
    int strStr(string haystack, string needle) {
        int first = haystack.length();
        int second = needle.length();
        if (first > second) {
            int index = haystack.find(needle);
            if (index != string::npos)
                return index;
        } else {
            int index = haystack.find(needle);
            if (index != string::npos)
                return index;
        }
        return -1;
    }
};