class Solution {
public:
    int minimumDeletions(string s) {
        vector<int> A(s.length());
        vector<int> B(s.length());
        int countofa = 0;
        int countofb = 0;
        for (int i = 0; i < s.length(); i++) {
            A[i] = countofb;
            if (s[i] == 'b') {
                countofb++;
            }
        }
        for (int i = s.length() - 1; i >= 0; i--) {
            B[i] = countofa;
            if (s[i] == 'a') {
                countofa++;
            }
        }
        int ans = INT_MAX;
        for (int i = 0; i < s.length(); i++) {
            ans = min(ans, (A[i] + B[i]));
        }
        return ans;
    }
};