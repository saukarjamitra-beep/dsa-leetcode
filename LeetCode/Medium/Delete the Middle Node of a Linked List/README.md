# Delete the Middle Node of a Linked List

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | December 29, 2026 |
| **Link** | [View Problem](https://leetcode.com/problems/delete-the-middle-node-of-a-linked-list/) |
| **Runtime** | 6 ms |
| **Memory** | 312 MB |

## Problem Description

<p>You are given the <code>head</code> of a linked list. <strong>Delete</strong> the <strong>middle node</strong>, and return <em>the</em> <code>head</code> <em>of the modified linked list</em>.</p>

<p>The <strong>middle node</strong> of a linked list of size <code>n</code> is the <code>⌊n / 2⌋<sup>th</sup></code> node from the <b>start</b> using <strong>0-based indexing</strong>, where <code>⌊x⌋</code> denotes the largest integer less than or equal to <code>x</code>.</p>

<ul>
	<li>For <code>n</code> = <code>1</code>, <code>2</code>, <code>3</code>, <code>4</code>, and <code>5</code>, the middle nodes are <code>0</code>, <code>1</code>, <code>1</code>, <code>2</code>, and <code>2</code>, respectively.</li>
</ul>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2021/11/16/eg1drawio.png" style="width: 500px; height: 77px;">
<pre><strong>Input:</strong> head = [1,3,4,7,1,2,6]
<strong>Output:</strong> [1,3,4,1,2,6]
<strong>Explanation:</strong>
The above figure represents the given linked list. The indices of the nodes are written below.
Since n = 7, node 3 with value 7 is the middle node, which is marked in red.
We return the new list after removing this node. 
</pre>

<p><strong class="example">Example 2:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2021/11/16/eg2drawio.png" style="width: 250px; height: 43px;">
<pre><strong>Input:</strong> head = [1,2,3,4]
<strong>Output:</strong> [1,2,4]
<strong>Explanation:</strong>
The above figure represents the given linked list.
For n = 4, node 2 with value 3 is the middle node, which is marked in red.
</pre>

<p><strong class="example">Example 3:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2021/11/16/eg3drawio.png" style="width: 150px; height: 58px;">
<pre><strong>Input:</strong> head = [2,1]
<strong>Output:</strong> [2]
<strong>Explanation:</strong>
The above figure represents the given linked list.
For n = 2, node 1 with value 1 is the middle node, which is marked in red.
Node 0 with value 2 is the only node remaining after removing node 1.</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li>The number of nodes in the list is in the range <code>[1, 10<sup>5</sup>]</code>.</li>
	<li><code>1 &lt;= Node.val &lt;= 10<sup>5</sup></code></li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: Simple ,Beginner Friendly & Dry Run || Two Pointer approach || Time O(n) Space O(1) || Gits✅✅✅👈👈👈
**Author**: [@GiteshSK_12](https://leetcode.com/GiteshSK_12/)
**Upvotes**: 156 👍
**Link**: [View Original Post](https://leetcode.com/problems/delete-the-middle-node-of-a-linked-list/solutions/4705282/)

---

![Screenshot 2024-02-10 140303.png](https://assets.leetcode.com/users/images/cdafc31c-0d0c-4e31-a8cc-25ddc9f396d9_1707553997.4936185.png)

# Intuition \uD83D\uDC48

In the given problem, we are presented with a singly linked list, which is a collection of elements, called nodes, each containing a value and a pointer to the next node in the sequence. The task is to identify and remove the middle node from this list. The "middle" node is defined as the node that resides at the halfway point of the list. In cases where the list contains an even number of nodes, and thus has two middle nodes, the task is to remove the first of these two middle nodes.

# Approach \uD83D\uDC48

The objective is to achieve this removal efficiently, without traversing the list more than once. A popular and effective strategy to accomplish this is the two-pointer technique, also known as the "fast and slow pointer" method. In this approach, two pointers are initialized at the beginning of the list, but they move at different speeds. The "fast" pointer advances two nodes for every one node that the "slow" pointer advances. By the time the fast pointer reaches the end of the list, the slow pointer will be positioned just before the middle node, enabling its easy removal. This method ensures that the algorithm only needs to pass through the list once, thus optimizing both time and computational resources.

# Code Explanation : \uD83D\uDC48

*   **Base Case Check**:
    
    *   If `head` is `null`, the list is empty. The method returns `null` since there\'s nothing to delete.
*   **Initialization**:
    
    *   A dummy node, `prev`, is created and its `next` pointer is set to `head`. This dummy node serves as a placeholder to simplify edge case handling, especially when the list has only one node or when we need to delete the first real node of the list.
    *   Two pointers, `slow` and `fast`, are initialized: `slow` starts at `prev` and `fast` starts at `head`.
*   **Traversal**:
    
    *   The list is traversed using the two-pointer technique where `fast` moves twice as fast as `slow`. For every move `fast` makes two steps (if possible), `slow` makes one step.
    *   This traversal continues until `fast` reaches the end of the list (`fast` is `null`) or `fast` is at the last node (`fast.next` is `null`). At this point, `slow` will be just before the middle node of the list. This is because while `fast` moves through the entire list, `slow` moves only half the distance.
*   **Deletion**:
    
    *   Once the traversal is complete, `slow` is either at the node just before the middle of the list (for odd-length lists) or at the node before the second middle node (for even-length lists, where there are two middle nodes, and the first one is considered the middle for deletion).
    *   The middle node is then removed by adjusting the `next` pointer of the `slow` node to skip over the middle node and point directly to the node after the middle node. This effectively removes the middle node from the list.
*   **Return**:
    
    *   Finally, the method returns the new list, but since the `prev` node was a dummy node added at the start, the method returns `prev.next` to return the actual head of the modified list.
    
# Complexity \uD83D\uDC48
- Time complexity: O(n)

- Space complexity: O(1)

# Code \uD83D\uDC48
```C []
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* deleteMiddle(struct ListNode* head) {
    if (head == NULL) return NULL;
    struct ListNode* prev = (struct ListNode*)malloc(sizeof(struct ListNode));
    prev->val = 0;
    prev->next = head;
    struct ListNode* slow = prev;
    struct ListNode* fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    struct ListNode* temp = slow->next;
    slow->next = slow->next->next;
    free(temp); 
    struct ListNode* newHead = prev->next;
    free(prev);
    return newHead;
}
```
```C++ []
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
        if(head == NULL)return NULL;
        ListNode* prev = new ListNode(0);
        prev->next = head;
        ListNode* slow = prev;
        ListNode* fast = head;
        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        slow->next = slow->next->next;
        return prev->next;
    }
};
```
```Java []
/**
 * Definition for singly-linked list.
 * public class ListNode {
 *     int val;
 *     ListNode next;
 *     ListNode() {}
 *     ListNode(int val) { this.val = val; }
 *     ListNode(int val, ListNode next) { this.val = val; this.next = next; }
 * }
 */
class Solution {
    public ListNode deleteMiddle(ListNode head) {
        if(head == null)return null;
        ListNode prev = new ListNode(0);
        prev.next = head;
        ListNode slow = prev;
        ListNode fast = head;
        while(fast != null && fast.next != null){
            slow = slow.next;
            fast = fast.next.next;
        }
        slow.next = slow.next.next;
        return prev.next;
    }
}
```
```JavaScript []
/**
 * Definition for singly-linked list.
 * function ListNode(val, next) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.next = (next===undefined ? null : next)
 * }
 */
/**
 * @param {ListNode} head
 * @return {ListNode}
 */
var deleteMiddle = function(head) {
    if(head === null)return null;
    prev = new ListNode(0);
    prev.next = head;
    slow = prev;
    fast = head;
    while(fast != null && fast.next != null){
        slow = slow.next;
        fast = fast.next.next;
    }
    slow.next = slow.next.next;
    return prev.next;
};
```
```C# []
/**
 * Definition for singly-linked list.
 * public class ListNode {
 *     public int val;
 *     public ListNode next;
 *     public ListNode(int val=0, ListNode next=null) {
 *         this.val = val;
 *         this.next = next;
 *     }
 * }
 */
public class Solution {
    public ListNode DeleteMiddle(ListNode head) {
        if(head == null)return null;
        ListNode prev = new ListNode(0);
        prev.next = head;
        ListNode slow = prev;
        ListNode fast = head;
        while(fast != null && fast.next != null){
            slow = slow.next;
            fast = fast.next.next;
        }
        slow.next = slow.next.next;
        return prev.next;
    }
}
```
```Python []
# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def deleteMiddle(self, head):
        """
        :type head: Optional[ListNode]
        :rtype: Optional[ListNode]
        """
        if head == None :return None
        prev = ListNode(0)
        prev.next = head
        slow = prev
        fast = head
        while fast != None and fast.next != None:
            slow = slow.next
            fast = fast.next.next
        
        slow.next = slow.next.next
        return prev.next
```
```ruby []
# Definition for singly-linked list.
# class ListNode
#     attr_accessor :val, :next
#     def initialize(val = 0, _next = nil)
#         @val = val
#         @next = _next
#     end
# end
# @param {ListNode} head
# @return {ListNode}
def delete_middle(head)
    if head == nil 
        return nil
    end
    prev = ListNode.new(0)
    prev.next = head
    slow = prev
    fast = head
    while fast != nil and fast.next != nil
        slow = slow.next
        fast = fast.next.next
    end
    slow.next = slow.next.next
    return prev.next
end
```

# Dry Run \uD83D\uDC48

Initially, the list looks like this:

![Screenshot 2024-02-10 133350.png](https://assets.leetcode.com/users/images/33893f03-e3f3-4a8d-8295-eab397ba79f7_1707552325.8649228.png)


1.  **Initialize pointers**:
    *   A dummy node `prev` is created and its `next` is pointed to `head`.
    *   `slow` is pointed to `prev`.
    *   `fast` is pointed to `head`.

So, the setup now looks like this (let\'s represent `prev` as `[0]` for visualization):

![Screenshot 2024-02-10 133403.png](https://assets.leetcode.com/users/images/4e497af0-4d6e-4e8e-b26c-049365b11892_1707552364.6923656.png)



2.  **Traverse the list**:
    *   The loop is entered. `slow` moves one step at a time, and `fast` moves two steps at a time.
    *   The goal here is to have `slow` point to the node just before the middle node by the time `fast` reaches the end of the list.

Here\'s the progression:

*   After 1st iteration:

![Screenshot 2024-02-10 133418.png](https://assets.leetcode.com/users/images/00a37ea7-6269-409e-adeb-55237b0625e1_1707552382.7160614.png)


*   After 2nd iteration:

![Screenshot 2024-02-10 133429.png](https://assets.leetcode.com/users/images/f4fefd69-3a31-4459-a0a6-3dadaff5d949_1707552393.4110703.png)


*   After 3rd iteration, `fast` will be `null` (as `fast.next.next` from `[6]` is `null`), and the loop terminates:

![Screenshot 2024-02-10 133441.png](https://assets.leetcode.com/users/images/4e1fa9d4-3b2d-4b37-9b2e-d9d8c42a67d9_1707552417.1345923.png)


3.  **Delete the middle node**:
    *   `slow.next` is the middle node `[7]`, so we set `slow.next` to `slow.next.next`, effectively removing `[7]` from the list.
    *   The list now looks like this:

![Screenshot 2024-02-10 133451.png](https://assets.leetcode.com/users/images/15ddc86e-c53a-4c73-b0cd-039cb21c5b01_1707552432.0595686.png)


4.  **Return the modified list**:
    *   We return `prev.next`, which is the head of the new list without the middle node:

![Screenshot 2024-02-10 133507.png](https://assets.leetcode.com/users/images/1d32afa5-8c28-4fd0-81c0-ae39b7058a1e_1707552456.44252.png)


So, the modified list after removing the middle node (`[7]`) is `[1, 3, 4, 1, 2, 6]`.

# Guys if the explanation and the solution is helpful then upvote me.\u2764\uFE0F\u2764\uFE0F\u2764\uFE0F\u2764\uFE0F\u2764\uFE0F\u2764\uFE0F\u2764\uFE0F\u2764\uFE0F

![Screenshot 2024-02-08 140339.png](https://assets.leetcode.com/users/images/accc9a82-5d8a-4baa-9889-576809c2219c_1707551770.5896034.png)



</details>
