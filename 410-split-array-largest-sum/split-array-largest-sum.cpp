bool isValid(vector<int>& nums, int k, int mid){
    int first=1;
    int minsum=0;
    for(int i=0;i<nums.size();i++){
         if((minsum + nums[i])<= mid){
            minsum +=nums[i];
         }
         else{
            first++;
            minsum=nums[i];
            if(first > k){
                return false;
            }
         }
    }
    return true;  

}


class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int maxi=-1;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum +=nums[i];
            maxi=max(maxi,nums[i]);
        }
        int start=maxi;
        int end=sum;
        int ans;
        while(start<= end){
            int mid=start + (end-start)/2;
            if(isValid(nums, k,mid)){
                ans=mid;
                end=mid-1;
            }
            else{
                start=mid+1;
            }
        }
        return ans;
    }
};