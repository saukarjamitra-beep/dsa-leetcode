# Largest Rectangle in Histogram

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Hard |
| **Language** | cpp |
| **Solved On** | January 2, 2027 |
| **Link** | [View Problem](https://leetcode.com/problems/largest-rectangle-in-histogram/) |
| **Runtime** | 23 ms |
| **Memory** | 80.3 MB |

## Problem Description

<p>Given an array of integers <code>heights</code> representing the histogram's bar height where the width of each bar is <code>1</code>, return <em>the area of the largest rectangle in the histogram</em>.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2021/01/04/histogram.jpg" style="width: 522px; height: 242px;">
<pre><strong>Input:</strong> heights = [2,1,5,6,2,3]
<strong>Output:</strong> 10
<strong>Explanation:</strong> The above is a histogram where width of each bar is 1.
The largest rectangle is shown in the red area, which has an area = 10 units.
</pre>

<p><strong class="example">Example 2:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2021/01/04/histogram-1.jpg" style="width: 202px; height: 362px;">
<pre><strong>Input:</strong> heights = [2,4]
<strong>Output:</strong> 4
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= heights.length &lt;= 10<sup>5</sup></code></li>
	<li><code>0 &lt;= heights[i] &lt;= 10<sup>4</sup></code></li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: Segment tree solution, just another idea, O(N*logN) Solution
**Author**: [@xiaohui5319](https://leetcode.com/xiaohui5319/)
**Upvotes**: 187 👍
**Link**: [View Original Post](https://leetcode.com/problems/largest-rectangle-in-histogram/solutions/28941/)

---

Inspired by this solution:
http://www.geeksforgeeks.org/largest-rectangular-area-in-a-histogram-set-1/

Just wanna to provide another idea of how to solve this question in O(N*logN) theoretically, 40 ms solution:

    // Largest Rectangle in Histogram
    // Stack solution, O(NlogN) solution
    
    class SegTreeNode {
    public:
      int start;
      int end;
      int min;
      SegTreeNode *left;
      SegTreeNode *right;
      SegTreeNode(int start, int end) {
        this->start = start;
        this->end = end;
        left = right = NULL;
      }
    };
    
    class Solution {
    public:
      int largestRectangleArea(vector<int>& heights) {
        if (heights.size() == 0) return 0;
        // first build a segment tree
        SegTreeNode *root = buildSegmentTree(heights, 0, heights.size() - 1);
        // next calculate the maximum area recursively
        return calculateMax(heights, root, 0, heights.size() - 1);
      }
      
      int calculateMax(vector<int>& heights, SegTreeNode* root, int start, int end) {
        if (start > end) {
          return -1;
        }
        if (start == end) {
          return heights[start];
        }
        int minIndex = query(root, heights, start, end);
        int leftMax = calculateMax(heights, root, start, minIndex - 1);
        int rightMax = calculateMax(heights, root, minIndex + 1, end);
        int minMax = heights[minIndex] * (end - start + 1);
        return max( max(leftMax, rightMax), minMax );
      }
      
      SegTreeNode *buildSegmentTree(vector<int>& heights, int start, int end) {
        if (start > end) return NULL;
        SegTreeNode *root = new SegTreeNode(start, end);
        if (start == end) {
            root->min = start;
          return root;
        } else {
          int middle = (start + end) / 2;
          root->left = buildSegmentTree(heights, start, middle);
          root->right = buildSegmentTree(heights, middle + 1, end);
          root->min = heights[root->left->min] < heights[root->right->min] ? root->left->min : root->right->min;
          return root;
        }
      }
      
      int query(SegTreeNode *root, vector<int>& heights, int start, int end) {
        if (root == NULL || end < root->start || start > root->end) return -1;
        if (start <= root->start && end >= root->end) {
          return root->min;
        }
        int leftMin = query(root->left, heights, start, end);
        int rightMin = query(root->right, heights, start, end);
        if (leftMin == -1) return rightMin;
        if (rightMin == -1) return leftMin;
        return heights[leftMin] < heights[rightMin] ? leftMin : rightMin;
      }
    };

</details>
