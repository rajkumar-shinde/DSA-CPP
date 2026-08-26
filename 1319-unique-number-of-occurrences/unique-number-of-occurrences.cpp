class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        map<int, int> freq;

        // Count frequency
        for(int x : arr) {
            freq[x]++;
        }

        // Check unique frequencies
        set<int> st;

        for(auto it : freq) {
            if(st.find(it.second) != st.end()) {
                return false;
            }

            st.insert(it.second);
        }

        return true;
    }
};