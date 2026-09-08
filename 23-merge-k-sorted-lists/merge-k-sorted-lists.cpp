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

ListNode*sorted(ListNode* list, ListNode* merged){
    ListNode*dummy=new ListNode(-1,NULL);
    ListNode*head=dummy;
    ListNode*temp1=list;
    ListNode*temp2=merged;
    while(temp1!=NULL && temp2!=NULL){
        if(temp1->val < temp2->val){
           head->next=temp1;
           temp1=temp1->next;
           head=head->next;
           head->next=NULL;
        }
        else{
            head->next=temp2;
           temp2=temp2->next;
           head=head->next;
           head->next=NULL;
        }
    }
    if(temp1!=NULL){
        head->next=temp1;
    }
    if(temp2!=NULL){
        head->next=temp2;
    }
    ListNode*newnode=dummy->next;
    delete dummy;
    return newnode;
} 
ListNode* merge(vector<ListNode*>& lists, int size, int i) {
    if (i == size - 1){
        return lists[i];
    }
    ListNode*merged=merge(lists, size, i+1);
    return sorted(lists[i],merged);
}

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int size=lists.size();
        if (size == 0) {
            return NULL;
        }
        ListNode* ans = merge(lists, size, 0);
        return ans;
    }
};