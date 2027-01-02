class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        vector <int> vec;
        int j = digits.size() - 2;
        if(digits.size()==1){
            digits[0]+=1;
            if(digits[0]==10){
                digits.pop_back();
                digits.push_back(1);
                digits.push_back(0);
            }
            return digits;
        }
        if (digits[digits.size() - 1] == 9) {
            digits[digits.size() - 1] = 0;
            digits[j] += 1;
            while (j > 0) {
                if (digits[j] == 10) {
                    digits[j] = 0;
                    digits[j - 1] += 1;
                }
                j--;
            }
            if(digits[0]==10){
                int i=1;
                vec.push_back(1);
                vec.push_back(0);
                while(i<digits.size()){
                    vec.push_back(digits[i]);
                    i++;
                }
                return vec;
            }
        }
        else{
            digits[digits.size()-1]=digits[digits.size()-1]+1;
        }
        return digits;
    }
};