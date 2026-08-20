class Solution {
public:
    void solve(vector<int>& nums, set<vector<int>>& ans, int index) {
        if (index >= nums.size()) {
            ans.insert(nums);
            return;
        }
        for (int j = index; j < nums.size(); j++) {
            swap(nums[index], nums[j]);
            solve(nums, ans, index + 1);
            swap(nums[index], nums[j]);          
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        set<vector<int>> ans;
        vector<vector<int>> output;
        int index = 0;
        solve(nums, ans, index);
        for (auto ele : ans) {
            output.push_back(ele);
        }
        return output;
    }
};