class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int sum1=0;
        for(int i=0;i<nums.size();i++){
            sum1+=nums[i];
        }
        int sum2=0;
        for(int i=0;i<nums.size();i++){
            if(sum1-nums[i]==2*sum2){
                return i;
            }
            sum2+=nums[i];
        }
        return -1;
    }
};