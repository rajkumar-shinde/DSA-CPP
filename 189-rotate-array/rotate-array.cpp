class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        // int value=k;
        k = k % nums.size();
        // int end;
        // while(value > 0){
        // int end = nums[n - 1];
        // for(int i=n-1;i>0;i--){
        //     nums[i]=nums[i-1];
        // }
        // nums[0]=end;
        // value--;
        // // if(k==0) break;
        // }

        reverse(nums.begin(), nums.end());
        reverse(nums.begin(), nums.begin() + k);

        reverse(nums.begin() + k, nums.end());
    }
};