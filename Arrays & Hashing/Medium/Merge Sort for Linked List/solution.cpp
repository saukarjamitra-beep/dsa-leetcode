/* Structure of linked list Node
class Node {
public:
    int data;
    Node* next;
    Node(int x){
        data = x;
        next = nullptr;
    }
};*/
class Solution {
  public:
    void merge(Node *head, Node *rightHead) {
      vector<int> vec;
      Node *i = head;
      Node *j = rightHead;
      Node *temp = head;

      while (i != NULL && j != NULL) {
        if (i->data < j->data) {
          vec.push_back(i->data);
          i = i->next;
        } else {
          vec.push_back(j->data);
          j = j->next; // Note: j = j->next; is missing in your original snippet
        }
      }

      while (i != NULL) {
        vec.push_back(i->data);
        i = i->next;
      }

      while (j != NULL) {
        vec.push_back(j->data);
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
        temp->data = vec[x++];
        temp = temp->next;
      }
    }

    Node *splitMid(Node *head, Node *mid) {
      Node *temp = mid->next;
      mid->next = NULL;
      return temp;
    }

    // Main function signature expected by GeeksforGeeks
    Node *mergeSort(Node *head) {
      if (head == NULL || head->next == NULL) {
        return head;
      }

      Node *slow = head;
      Node *fast = head->next;
      Node *mid;

      while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = (fast->next)->next;
      }

      mid = slow;
      Node *rightHead = splitMid(head, mid);

      mergeSort(head);
      mergeSort(rightHead);
      merge(head, rightHead);

      return head;
    }
};
