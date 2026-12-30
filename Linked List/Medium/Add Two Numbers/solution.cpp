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
    void push_back(ListNode*& head, int val) {
        ListNode* newNode = new ListNode(val);
        if (head == NULL) {
            head = newNode;
            head->next = NULL;
        } else {
            ListNode* temp = head;
            while (temp != NULL) {
                if (temp->next == NULL) {
                    temp->next = newNode;
                    return;
                }
                temp = temp->next;
            }
        }
    }
    void pop_back(ListNode*& head) {
        if (head != NULL && head->next == NULL) {
            delete head;
            head = NULL;
            return;
        }
        ListNode* temp = head;
        while (temp != NULL && temp->next != NULL) {
            if (temp->next->next == NULL) {
                delete temp->next;
                temp->next = NULL;
            }
            temp = temp->next;
        }
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* l3=NULL;
        ListNode* temp1=l1;
        ListNode* temp2=l2;
        int carry=0;
        while(temp1!=NULL||temp2!=NULL||carry!=0){
            if(temp1!=NULL&&temp2!=NULL){
                int sum=temp1->val+temp2->val+carry;
                push_back(l3,sum%10);
                carry=sum/10;
                temp1=temp1->next;
              temp2=temp2->next;
            }
            else if(temp1==NULL&temp2!=NULL){
                 push_back(l3,(temp2->val+carry)%10);
                    carry=(temp2->val+carry)/10;
                 temp2=temp2->next;
            }
            else if(temp2==NULL&&temp1!=NULL){
                 push_back(l3,(temp1->val+carry)%10);
                 carry=(temp1->val+carry)/10;
                 temp1=temp1->next;
            }
            else{
                push_back(l3,carry%10);
                carry=carry/10;
            }
            
        }
        if(l3==NULL){
            push_back(l3,0);
            return l3;
        }
        return l3;
    }
};