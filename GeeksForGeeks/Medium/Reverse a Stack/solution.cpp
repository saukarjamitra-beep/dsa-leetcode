class Solution {
  public:
  void solve(stack<int> &st,int x){
          if(st.size()==0){
              st.push(x);
              return;
          }
           int k=st.top();
          st.pop();
          solve(st,x);
          st.push(k);
      }
    void reverseStack(stack<int> &st) {
        if(st.empty()){
            return;
        }
        int temp=st.top();
        st.pop();
        reverseStack(st);
        solve(st,temp);
        
        
        
    }
};