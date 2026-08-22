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
int length(ListNode* head){
    int len=0;
    while(head !=NULL){
        head=head->next;
        len++;
    }
    return len;
}
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
    int ans=length(head);
    int mid=(ans/2)+1;
    while(mid>1){
        head=head->next;
        mid--;
    }
    return head;
    }
};