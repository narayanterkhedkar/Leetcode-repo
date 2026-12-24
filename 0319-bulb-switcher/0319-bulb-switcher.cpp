class Solution {
public:
    int bulbSwitch(int n) {
        // vector<bool> ans(n + 1, false);
        // for (int i = 1; i <= n; i++) {
        //     for (int j = i; j <= n; j++) {
        //         if (j % i == 0) {
        //             ans[j] = !ans[j];
        //         }
        //     }
        // }
        // int count = 0;
        // for (int i = 0; i <= n; i++) {
        //     if (ans[i]) {
        //         count++;
        //     }
        // }
        // return count;
        return sqrt(n);
    }
};