class Solution {
public:
    int fib(int n) {
        // int x=0;
        // int y=1;
        // int z;
        // if(n==0) return x;
        // if(n==1) return y;
        // for(int i=2; i<=n;i++){
        //     z=x+y;
        //     x=y;
        //     y=z;
        // }
        // return z;

        if(n==0) return 0;
        if(n==1) return 1;
        int ans=fib(n-1)+fib(n-2);
        return ans;
    }
};