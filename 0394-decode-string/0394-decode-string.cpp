class Solution {
public:
    string decodeString(string s) {
        stack<int> s1;
        stack<string> s2;
        string ans = "";
        int n = 0;
        for (char ch : s) {

            if (ch >= '0' && ch <= '9') {
                n = 10 * n + (ch - '0');

            } else if (ch == '[') {
                s1.push(n);
                n = 0;
                s2.push(ans);
                ans = "";
            } else if (ch == ']') {
                int f = s1.top();
                s1.pop();

                string temp = s2.top();
                s2.pop();

                string res = "";

                for (int i = 0; i < f; i++) {
                    res += ans;
                }
                ans = temp + res;
            } else {
                ans += ch;
            }
        }
        return ans;
    }
};