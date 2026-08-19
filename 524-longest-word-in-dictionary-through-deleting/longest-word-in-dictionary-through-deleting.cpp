class Solution {
public:

    bool isSubsequence(string s, string word) {
        int i = 0;
        int j = 0;

        while(i < s.length() && j < word.length()) {

            if(s[i] == word[j]) {
                j++;
            }

            i++;
        }

        return j == word.length();
    }

    string findLongestWord(string s, vector<string>& dictionary) {

        string ans = "";

        for(string word : dictionary) {

            if(isSubsequence(s, word)) {

                if(word.length() > ans.length()) {
                    ans = word;
                }
                else if(word.length() == ans.length() && word < ans) {
                    ans = word;
                }
            }
        }

        return ans;
    }
};