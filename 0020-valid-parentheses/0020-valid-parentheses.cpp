class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        bool fnd=true;
        for(char c:s){
            if(c=='('||c=='{'||c=='['){
                st.push(c);
            }else{
                if(st.empty()){
                    fnd=false;
                    break;
                }
                if((c==')'&& st.top()=='(')||(c=='}'&&st.top()=='{')||(c==']'&&st.top()=='[')){
                    st.pop();
                }else{
                    fnd=false;
                    break;
                }
            }
        }
        if(fnd&& st.empty()){
            return true;
        }else{
            return false;
        }
    }
};