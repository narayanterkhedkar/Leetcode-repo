class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        for (int i = 0; i < s.length(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                int temp = s[i] - '0';
                int last = ans[i - 1] - 'a';
                ans += (last + temp) + 'a';
            } else {
                ans += s[i];
            }
        }
        return ans;
    }
};