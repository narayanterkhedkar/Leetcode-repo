class Solution {
public:
    bool checkValidString(string s) {
        stack<int> st;
        stack<int> star;

        for(int i=0;i<s.size();i++){
            if(s[i]=='('){
                st.push(i);
            }
            else if(s[i]==')'){
                if(!st.empty()){
                    st.pop();
                }
                else if(!star.empty()){
                    star.pop();
                }
                else{
                    return false;
                }
            }
            else if(s[i]=='*'){
                star.push(i);
            }
        }

        while(!st.empty() && !star.empty()){
            if(st.top()>star.top()){
                return false;
            }

            st.pop();
            star.pop();
        }

        return st.empty();




        // int count = 0;
        // stack<char> st;
        // for (char ch : s) {
        //     if (ch == '(') {
        //         st.push(ch);
        //     } else if (ch == ')') {
        //         if (!st.empty() && st.top() == '(') {
        //             st.pop();
        //         }
        //         else{
        //             count--;
        //         }
        //     } else if (ch == '*') {
        //         count++;
        //     }
        // }
        // while (!st.empty()) {
        //     if (st.top() == ')' || st.top() == '(') {
        //         count--;
        //     }
        //     st.pop();
        // }
        // return count >= 0;
    }
};