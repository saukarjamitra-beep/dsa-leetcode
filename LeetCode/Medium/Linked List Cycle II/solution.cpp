/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode* slow=NULL;
        ListNode* fast =NULL;
        if(head!=NULL&&head->next!=NULL){
         slow=head->next;
         fast=head->next->next;}
        while(slow!=NULL&&fast!=NULL&&fast->next!=NULL){           
            if(slow==fast){
                slow=head;
                while(1){
                    if(slow==fast){
                        return slow;
                    }
                    slow=slow->next;
                    fast=fast->next;
                }
                break;
            }
             slow=slow->next;
            fast=fast->next->next;

           
        }
        return NULL;
    }
};