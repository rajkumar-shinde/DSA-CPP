class Solution {
public:
    bool isPowerOfFour(int n) {
        // return (n>3 && (n & (n-1))==0);
        int ans=0;
        for(int i=0; i<16;i++){
            int ans=pow(4,i);
            if(ans==n){
                return true;
            }
        }
        return false;
    }
};