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
    void merge(ListNode* head, ListNode* rightHead) {
        // Base case: stop when either list runs out of nodes
        if (head == NULL || rightHead == NULL) {
            return;
        }
        
        ListNode* l = head->next;
        ListNode* r = rightHead->next;
        
        // Interleave the two nodes
        head->next = rightHead;
        if (l != NULL) { // Only link rightHead to l if l exists
            rightHead->next = l;
        }
        
        merge(l, r);
    }

    // Pass by reference (&) so rightHead in reorderList gets updated
    void reverse(ListNode*& head) {
        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* next = NULL;
        while (curr != NULL) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
    }

    ListNode* split(ListNode* mid) {
        ListNode* temp = mid->next;
        mid->next = NULL; // Fixed semicolon
        return temp;
    }

    void reorderList(ListNode* head) {
        if (head == NULL || head->next == NULL) return;

        ListNode* slow = head;
        ListNode* fast = head->next;
        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = (fast->next)->next;
        }
        
        ListNode* rightHead = split(slow);
        reverse(rightHead); // Fixed capitalization
        merge(head, rightHead); // Added missing merge call
    }
};
