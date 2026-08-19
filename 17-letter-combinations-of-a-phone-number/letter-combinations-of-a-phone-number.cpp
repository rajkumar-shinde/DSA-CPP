class Solution {
public:
    void solve(string digits,int index, string current, string keypad[],vector<string> &ans){
        if(index >=digits.length()){
            ans.push_back(current);
            return;
        }
        int number=digits[index]-'0';
        string letters=keypad[number];

        for(int i=0;i<letters.length();i++){
            current.push_back(letters[i]);
            solve(digits, index+1, current, keypad, ans);
            current.pop_back();
        }
    }


vector<string> letterCombinations(string digits) {
        vector<string> ans;
        if (digits.empty())
            return ans;
        string keypad[10] = {"",    "",    "abc",  "def", "ghi",
                             "jkl", "mno", "pqrs", "tuv", "wxyz"};
        int index = 0;
        string current = "";
        solve(digits, index, current, keypad, ans);
        return ans;
    }
};