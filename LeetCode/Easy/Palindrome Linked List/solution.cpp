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
    bool isPalindrome(ListNode* head) {
    ListNode* temp=head;
    vector<int>vec;
    while(temp!=NULL){
        vec.push_back(temp->val);
        temp=temp->next;
    }
    ListNode* prev=NULL;
    ListNode* curr=head;
    ListNode* next=NULL;
    while(curr!=NULL){
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    head=prev;
    temp=head;
    int i=0;
    while(temp!=NULL){
        if(temp->val!=vec[i]){
            return false;
            break;
        }
        temp=temp->next;
        i++;
    }
    return true;
    }
};