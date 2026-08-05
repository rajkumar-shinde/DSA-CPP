class Solution {
public:
    bool hasAlternatingBits(int n) {
        int count=0;
        int endbit=n&1;
        // odd 
        if(endbit==1){
            while(n!=0){
            int lastbit=n&1;
            if(lastbit==1){
                count++;
            }
            else{
                count--;
            }
            n=n>>1;
            if(count > 1 || count < 0) return false;
            }
        }
        // even
        else{
            while(n!=0){
            int lastbit=n&1;
            if(lastbit==1){
                count++;
            }
            else{
                count--;
            }
            n=n>>1;
            if(count > 0 || count < -1) return false;
            }
        }
         return true;
        }
    };
// 101 =5 
// 1010=