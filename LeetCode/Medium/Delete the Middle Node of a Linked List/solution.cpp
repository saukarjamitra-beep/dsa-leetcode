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
    ListNode* deleteMiddle(ListNode* head) {
        ListNode* slow;
        ListNode* fast;
        ListNode* mid;
        if(head->next==NULL){
            head=NULL;
            return head; 
        }
        if(head!=NULL&&head->next!=NULL){
            slow=head;
            fast=head->next;
        }
        while(fast!=NULL&&fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        if(fast!=NULL&&fast->next==NULL){
            mid= slow->next;
        }
        else{ mid=slow;}
        ListNode* temp=head;
        while(temp!=NULL){
            if(temp->next==mid){
                temp->next=(temp->next)->next;
            }
            temp=temp->next;
        }
        return head;
    }
};