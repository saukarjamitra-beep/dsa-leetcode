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
    void merge(ListNode *head, ListNode *rightHead) {
      vector<int> vec;
      ListNode *i = head;
      ListNode *j = rightHead;
      ListNode *temp = head;

      while (i != NULL && j != NULL) {
        if (i->val < j->val) {
          vec.push_back(i->val);
          i = i->next;
        } else {
          vec.push_back(j->val);
          j = j->next; // Note: j = j->next; is missing in your original snippet
        }
      }

      while (i != NULL) {
        vec.push_back(i->val);
        i = i->next;
      }

      while (j != NULL) {
        vec.push_back(j->val);
        j = j->next;
      }
      while (temp != rightHead) {
        if (temp->next == NULL) {
          temp->next = rightHead;
        }
        temp = temp->next;
      }

      temp = head;
      int x = 0;
      while (temp != NULL) {
        temp->val = vec[x++];
        temp = temp->next;
      }
    }
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1==NULL){
            return list2;
        }
        if(list2==NULL){
            return list1;
        }
        merge(list1,list2);
        return list1;
    }
};