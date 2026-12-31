class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        stack<int> st;
        vector<int> vec;
        int i = 0;
        int j = nums.size() - 1;
        
        while (i < 2 * nums.size()) {
            if (i == nums.size()) {
                j = nums.size() - 1;
            }
            
            if (j == nums.size() - 1 && i == 0) {
                st.push(nums[j]);
                i++;
                j--;
            }
            else {
                while (!st.empty()) {
                    if (nums[j] < st.top() && i < nums.size()) {
                        st.push(nums[j]);
                        i++;
                        j--;
                        break;
                    }
                    else if (nums[j] >= st.top() && i < nums.size()) { // Fix 1: >= instead of >
                        st.pop();
                    }
                    else if (nums[j] < st.top() && i >= nums.size()) {
                        vec.push_back(st.top());
                        st.push(nums[j]);
                        i++;
                        j--;
                        break;
                    }
                    else if (nums[j] >= st.top() && i >= nums.size()) { // Fix 1: >= instead of >
                        st.pop();
                    }
                    
                    if (st.empty()) {
                        if (i >= nums.size()) { // Fix 2a: only record answer in 2nd pass
                            vec.push_back(-1);
                        }
                        st.push(nums[j]);       // Fix 2b: push current element onto stack
                        i++;
                        j--;
                        break;
                    }
                }
            }
        }
        
        for (int k = 0; k < vec.size() / 2; k++) { // Fix 4: < instead of <=
            swap(vec[k], vec[vec.size() - k - 1]);
        }
        
        return vec;
    }
};
