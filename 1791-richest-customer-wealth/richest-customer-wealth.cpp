class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int m=accounts.size();
        int n=accounts[0].size();
        int max=-1;
        //  int maxWealth = 0;

        // for(int i = 0; i < accounts.size(); i++) {
        //     int sum = 0;

        //     for(int j = 0; j < accounts[i].size(); j++) {
        //         sum += accounts[i][j];
        //     }

        //     maxWealth = max(maxWealth, sum);
        // }

        // return maxWealth;



        for(int i=0;i<m;i++){
            int sum=0;
            for(int j=0;j<n;j++){
                sum  += accounts[i][j];
            }
            if(sum>max){
                max=sum;
            }
        }
        return max;
    }
};