/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        vector<vector<int>> v(m, vector<int>(n, -1));
        int startrow=0;
        int endrow=m-1;
        int startcol=0;
        int endcol=n-1;
        ListNode* temp=head;
        while(startrow<=endrow && startcol<=endcol){
            // first row
            for(int i=startcol;i<=endcol;i++){
                if(temp!=NULL){
                  v[startrow][i]=temp->val;
                  temp=temp->next;
                }
            }
            startrow++;
            // lastcol
            for(int i=startrow;i<=endrow;i++){
                if(temp!=NULL){
                  v[i][endcol]=temp->val;
                  temp=temp->next;
                }
            }
            endcol--;
            // lastrow
            for(int i=endcol;i>=startcol;i--){
                if(temp!=NULL){
                  v[endrow][i]=temp->val;
                  temp=temp->next;
                }
            }
            endrow--;
            for(int i=endrow;i>=startrow;i--){
                if(temp!=NULL){
                  v[i][startcol]=temp->val;
                  temp=temp->next;
                }
            }
            startcol++;
        }
        return v;
    }
};