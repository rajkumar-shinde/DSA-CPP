class Solution {
public:
    int findMin(vector<int>& nums) {
        int start = 0;
        int end = nums.size() - 1;
        if(nums.size()==1) return nums[0];
        int mini = 10000;
        while (start <= end) {
            int mid = start + (end - start) / 2;
            if (nums[mid] < mini) {
                mini = nums[mid];
            }
            // left side sorted he ;
            if (nums[start] <= nums[mid] && nums[start] >= nums[end]) {
                    start = mid + 1;
            }
            // }right side sorted he ;
            else {
                end = mid - 1;
            }
        }
        return mini;
    }
};