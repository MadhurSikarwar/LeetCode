class Solution {
public:
    bool parseBoolExpr(string expression) {
        stack<char> st;
        for (auto ch : expression) {
            if (ch == ',')
                continue;
            if (ch != ')')
                st.push(ch);
            else {
                bool isFalse = false;
                bool isTrue = false;
                while(st.top() != '('){
                    if(st.top() == 't'){
                        isTrue = true;
                    }
                    if(st.top() == 'f'){
                        isFalse = true;
                    }
                    st.pop(); //popping both of the t and f characters
                }
                st.pop(); //for removing the opening bracket from the stack 
                char operation = st.top();
                st.pop(); //now pop the operator too 
                bool ans;
                if(operation == '!'){
                    ans = isFalse;
                }
                else if(operation == '&'){
                    ans = !isFalse;
                }
                else if(operation == '|'){
                    ans = isTrue;
                }
                if(ans == true) st.push('t');
                else if(ans == false) st.push('f');
            }
        }
        return (st.top() == 't') ? true : false;
    }
};