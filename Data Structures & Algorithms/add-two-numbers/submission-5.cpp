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
    int sizeL(ListNode* head){
        int ans=0;
        while(head!=NULL){
            head=head->next;
            ans++;
        }
        return ans;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* curr1 = l1;
        ListNode* curr2 = l2;
        ListNode* dummy=new ListNode(1);
        ListNode* ans=dummy;
        // if(sizeL(l2)>sizeL(l1)) return addTwoNumbers(l2,l1);
        int carry=0;
        
        while(curr1!=NULL || curr2!=NULL || carry){
            int total = carry;
            if(curr1!=NULL) total+=curr1->val;
            if(curr2!=NULL) total+=curr2->val;

            ListNode* tmp= new ListNode(total%10);
            carry=total/10;
            ans->next=tmp;
            ans=tmp;
            if(curr1!=NULL)curr1=curr1->next;
            if(curr2!=NULL) curr2=curr2->next;

        }
        
        curr1=dummy->next;
        delete dummy;
        return curr1;
        
        
    }
};
