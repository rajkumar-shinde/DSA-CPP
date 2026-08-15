class Solution {
public:
    int gcd(int a, int b) {
        while (a > 0 && b > 0) {
            if (a > b) {
                a = a - b;
            }
            else{
                b = b - a;
            }
        }
        if (a == 0)
            return b;
        return a;
    }

    int findGCD(vector<int>& nums) {
        int largest = INT_MIN;
        int smallest = INT_MAX;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > largest) {
                largest = nums[i];
            }
            if (nums[i] < smallest) {
                smallest = nums[i];
            }
        }
        return gcd(largest, smallest);
    }
};