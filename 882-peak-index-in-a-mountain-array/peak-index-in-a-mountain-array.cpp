class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        
        //  condition for the mounten index is 
        // arr[mid]>arr[mid+1];
        // and arr[mid]>arr[mid-1];
        // when this happen return the index mid;
        int start=0;
        int end=arr.size()-1;
        while(start < end) {
            int mid = start + (end - start) / 2;

            if(arr[mid] < arr[mid + 1]) {
                start = mid + 1;
            }
            else {
                end = mid;
            }
        }
        return start;
    }
};