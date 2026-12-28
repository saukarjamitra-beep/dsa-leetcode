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
    bool hasCycle(ListNode *head) {
        ListNode* slow=NULL;
        ListNode* fast =NULL;
        if(head!=NULL&&head->next!=NULL){
         slow=head->next;
         fast=head->next->next;}
        while(slow!=NULL&&fast!=NULL&&fast->next!=NULL){           
            if(slow==fast){
                return true;
            }
             slow=slow->next;
            fast=fast->next->next;

           
        }
        return false;
    }
};