/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};
*/
class Solution {
  public:
    void removeLoop(Node *head) {
      Node *slow;
      Node *fast;
      Node *n;
      int i = 0;
      if (head != NULL && head->next != NULL) {
        slow = head->next;
        fast = head->next->next;
      }
      while (fast != NULL && fast->next != NULL) {
        if (slow == fast) {
          slow = head;
          while (1) {
            if (slow == fast) {
              n = slow;
              break;
            }
            slow = slow->next;
            fast=fast->next;
            i++;
          }
          break;
        }
        slow=slow->next;
        fast=(fast->next)->next;
      }
      Node*temp=head;
      int j=0;
      while(temp!=NULL){
          if(temp->next==n&&j!=i-1){
              temp->next=NULL;
          }
          temp=temp->next;
          j++;
      }
    }
};