class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans;
        ans.push_back(0);
        ans[0]=0;
        for(int i=1;i<=n;i++){
            int number=i;
            int count=0;
            while(number!=0){
                if((number&1)==1){
                    count++;
                }
                number=number>>1;
            }
            ans.push_back(count);
            number=0;
        }
        return ans;
        
    }
};