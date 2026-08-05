class Solution {
public:
    int reverseBits(int n) {
    int temp=0;
    for(int i=0;i<32;i++){
        int lastbit=n&1;
        temp=(temp<< 1) | lastbit;
        n=n>>1;
        }
       return temp; 
    }
};