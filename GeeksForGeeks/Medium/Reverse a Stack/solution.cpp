class Solution {
  public:
  int i=0;
    void add(stack<int> &st,vector<int> &vec){
        if(st.empty()){
            return;
        }
        vec.push_back(st.top());
        st.pop();
        add(st,vec);
        st.push(vec[i++]);
        
        
    }
    void reverseStack(stack<int> &st) {
        vector<int> vec;
        add(st,vec);
        
        
    }
};