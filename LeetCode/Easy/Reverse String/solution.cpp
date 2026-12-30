class Solution {
public:
    void reverseString(vector<char>& s) {
        stack <char> st;
        int i=0;
        while(i<s.size()){
            st.push(s[i]);
            i++;
        }
        s.clear();
        while(!st.empty()){
            s.push_back(st.top());
            st.pop();
        }
    }
};