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
int helper(ListNode* &temp){
    if(temp==NULL){
        return 0;
    }
    int carry=helper(temp->next);
    temp->val=temp->val + temp->val + carry;
    int ans=temp->val;
    if(ans>9){
        temp->val=ans%10;
        return 1;
    }
    return 0;
}


class Solution {
public:
    ListNode* doubleIt(ListNode* head) {
        ListNode* temp=head;
        int carry=helper(temp);
        if(carry!=0){
            ListNode* ans=new ListNode(carry);
            ans->next=head;
            return ans;
        }
        return temp;
    }
};