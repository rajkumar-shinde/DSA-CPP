class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans=0;
        for(int bit=0;bit<32;bit++){
            int count=0;
            for(int number=0;number<nums.size();number++){
                if(nums[number]==0) continue;
                int lastbit=nums[number]&1;
                nums[number]=nums[number]>>1;
                if(lastbit==1){
                    count++;
                }
            }
            if(count%3 !=0){
                ans |= (1 << bit);
            }
        }
        return ans;
    }
};