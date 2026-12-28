class Solution {
public:
    void merge(vector<int>& nums, int si, int ei, int mid) {
        vector<int> temp;
        int i = si;
        int j = mid + 1;
        while (i <= mid && j <= ei) {
            if (nums[i] < nums[j]) {
                temp.push_back(nums[i]);
                i++;
            } else {
                temp.push_back(nums[j]);
                j++;
            }
        }
        while (i <= mid) {
            temp.push_back(nums[i]);
            i++;
        }
        while (j <= ei) {
            temp.push_back(nums[j]);
            j++;
        }
        for (int i = si, x = 0; i <= ei; i++) {
            nums[i] = temp[x++];
        }
    }
    void mergeSort(vector<int>& nums, int si, int ei) {
        if (si >= ei) {
            return;
        }
        int mid = si + (ei - si) / 2;
        mergeSort(nums, si, mid);
        mergeSort(nums, mid + 1, ei);
        merge(nums, si, ei, mid);
    }
    vector<int> sortArray(vector<int>& nums) {
        int si = 0;
        int ei = nums.size() - 1;
        mergeSort(nums, si, ei);
        return nums;
    }
};