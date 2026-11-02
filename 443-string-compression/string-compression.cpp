class Solution {
public:
    int compress(vector<char>& chars) {
        int index = 0;
        for (int i = 0; i < chars.size(); i++) {
            int count = 0;
            char ch = chars[i];
            while (i < chars.size() && chars[i] == ch) {
                count++;
                i++;
            }
            if (count == 1) {
                chars[index++] = ch;

            } else {    
                chars[index++] = ch;
                string str=to_string(count);
                for(char digit:str){
                    chars[index++] = digit;
                }
            }
            i--;
        }
        return index;
    }
};