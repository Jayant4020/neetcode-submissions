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
        ListNode* prev = l1;
        if(sizeL(l2)>sizeL(l1)) return addTwoNumbers(l2,l1);
        int carry=0;
        
        while(curr1!=NULL){
            int total =curr1->val+carry;
            if(curr2!=NULL) total+=curr2->val;

            curr1->val=(total%10);
            if(curr2!=NULL) curr2->val=(total%10);

            carry=total/10;
            prev=curr1;
            curr1=curr1->next;

            if(curr2!=NULL) curr2=curr2->next;

        }
        if(carry){
            ListNode* add=new ListNode(1);
            prev->next=add;
        }
        
        return l1;
        
        
    }
};
