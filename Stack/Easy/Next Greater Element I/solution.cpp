class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int k;
        vector<int> vec;
        for(int i=0;i<nums1.size();i++){
            for(int j=0;j<nums2.size();j++){
                if(nums1[i]==nums2[j]){
                    k=j;
                    break;
                }
            }
            while(k<nums2.size()){
                if(nums2[k]>nums1[i]){
                    vec.push_back(nums2[k]);
                    break;
                }
                k++;
            }
            if(vec.size()==i){
                vec.push_back(-1);
            }
        }
        return vec;
    }
};