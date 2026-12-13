class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 0; i < s.length(); i++) {
            if (i % 2 != 0) {
                int t = s[i] - '0';
                s[i] = ((s[i - 1] - 'a') + t) + 'a';
            }
        }
        return s;
        // string ans = "";
        // for (int i = 0; i < s.length(); i++) {
        //     if (s[i] >= '0' && s[i] <= '9') {
        //         int temp = s[i] - '0';
        //         int last = ans[i - 1] - 'a';
        //         ans += (last + temp) + 'a';
        //     } else {
        //         ans += s[i];
        //     }
        // }
        // return ans;
    }
};