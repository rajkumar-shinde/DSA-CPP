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
/**
int getLength(ListNode* head){
    int len=0;
    while(head !=NULL){
        head=head->next;
        len++;
    }
    return len;
}
*/

ListNode* getMiddle(ListNode* head){
    if(head==NULL || head->next==NULL){
        return head;
    }
    ListNode* slow=head;
    ListNode* fast=head->next;
    while(fast!=NULL){
        fast=fast->next;
        if(fast !=NULL){
            fast=fast->next;
        }
        slow=slow->next;
    }
    return slow;

}
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        return getMiddle(head);
    // int ans=getLength(head);
    // int mid=(ans/2)+1;
    // while(mid>1){
    //     head=head->next;
    //     mid--;
    // }
    // return head;
    }
};