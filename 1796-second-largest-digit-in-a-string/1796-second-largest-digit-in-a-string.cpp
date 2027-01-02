class Solution {
public:
    int secondHighest(string s) {
        int ans = -1;
        int first = -1;
        for (char ch : s) {
            if (ch >= '0' && ch <= '9') {
                int temp = ch - '0';
                if (temp > first) {
                    ans = first;
                    first = temp;
                } else if (temp < first && temp > ans) {
                    ans = temp;
                }
            }
        }
        return ans;
    }
};