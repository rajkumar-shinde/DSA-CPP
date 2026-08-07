class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int totalsum=0;
        int rightsum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
             totalsum += nums[i];
        }

        int leftSum = 0;
        for(int i=0;i<n;i++){
            rightsum = totalsum - leftSum - nums[i];
            if (leftSum ==  rightsum) {
                return i;
            }
            leftSum += nums[i];

        }
        return -1;
    }
};