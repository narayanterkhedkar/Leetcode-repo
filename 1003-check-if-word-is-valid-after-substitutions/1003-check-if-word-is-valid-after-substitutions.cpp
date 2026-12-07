class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char ch : s) {
            st.push(ch);
            if (st.size() >= 3) {
                char first = st.top();
                st.pop();
                char second = st.top();
                st.pop();
                char third = st.top();
                st.pop();

                if (first == 'c' && second == 'b' && third == 'a') {
                    continue;
                }
                st.push(third);
                st.push(second);
                st.push(first);
            }
        }
        return st.empty();
    }
};