class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> matrix(n, vector<int>(n)); 
        int square=n*n;
        int startrow=0;
        int startcol=0;
        int endcol=n-1;
        int endrow=n-1;
        int j=1;

        while(square>=j){
            for(int i=startcol;i<=endcol && square>=j;i++){
                matrix[startrow][i]=j;
                j++;
            }
            startrow++;
            for(int i=startrow;i<=endrow && square>=j;i++){
                matrix[i][endcol]=j;
                j++;
            }
            endcol--;
            for(int i=endcol;i >= startcol && square>=j;i--){
                matrix[endrow][i]=j;
                j++;
            }
            endrow--;
            for(int i=endrow;i>=startrow && square>=j;i--){
                matrix[i][startcol]=j;
                j++;
            }
            startcol++;
            
        }
        return matrix;
    }
};