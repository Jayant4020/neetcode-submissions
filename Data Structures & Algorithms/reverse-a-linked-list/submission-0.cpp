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
    ListNode* reverseList(ListNode* head) {

        if(head==NULL) return head;
        ListNode* tmp =head;
        ListNode* prev=NULL;
        ListNode* tt=head;

        while(tmp!=NULL){
            tmp=tmp->next;
            tt->next=prev;
            prev=tt;
            tt=tmp;
        }

        return prev;
    }
};
