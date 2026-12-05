class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        string ans = "";
        for (char ch : s) {
            if (!st.empty()) {
                if (abs(ch - st.top()) == 1) {
                    st.pop();
                } else if (ch == 'a' && st.top() == 'z' ||
                           ch == 'z' && st.top() == 'a') {
                    st.pop();
                } else {
                    st.push(ch);
                }
            } else {
                st.push(ch);
            }
        }
        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};