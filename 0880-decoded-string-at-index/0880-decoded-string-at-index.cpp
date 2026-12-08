class Solution {
public:
    string decodeAtIndex(string s, int k) {
        long long size = 0;

        // First pass: Calculate decoded length
        for(char ch : s) {
            if(isdigit(ch)) {
                size *= (ch - '0');
            }
            else {
                size++;
            }
        }

        // Second pass: Traverse backwards
        for(int i = s.size()-1; i >= 0; i--) {

            k %= size;

            if(isalpha(s[i])) {
                if(k == 0) {
                    return string(1, s[i]);
                }

                size--;
            }
            else {
                size /= (s[i] - '0');
            }
        }

        return "";
    }
};