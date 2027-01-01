class Solution {
  public:
    bool checkRedundancy(string &s) {
        stack<char> st;
        int j=0;
        for(int i=0;i<s.length();i++){
           if(s[i]==')'){
               while(st.top()!='('){
                   if(st.top()=='+'||st.top()=='-'||st.top()=='*'||st.top()=='/'){
                       j++;
                   }
                   st.pop();
               }
               st.pop();
               if(j==0){
                   return true;
               }
               j=0;
               
           }
           else{
               st.push(s[i]);
           }
        }
        return false;
        
    }
};
