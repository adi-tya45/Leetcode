class Solution {
public:
    bool isValid(string s) {
        stack <char> st;
        int count = 0;
        
        for(char x : s){
            
            if(x=='[' || x=='{' || x=='('){
                st.push(x);
                count++;

            }else if(st.empty()){
                return false;
            }
            else if(x==']'&&st.top()=='['){
                st.pop();
                count--;
            }else if(x=='}'&&st.top()=='{'){
                st.pop();
                count--;
            }else if(x==')'&&st.top()=='('){
                st.pop();
                count--;
            }else{
                count++;
            }
        }
        if(count>0){
            return false;

        }else{
            return true;
        }
    }
};