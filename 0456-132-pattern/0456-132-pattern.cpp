class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        int mid = INT_MIN;
        stack<int> st;
        for (int i = nums.size() - 1; i >= 0; i--) {
            if (mid > nums[i]) {
                return true;
            }
            while (!st.empty() && st.top() < nums[i]) {
                mid = st.top();
                st.pop();
            }
            st.push(nums[i]);
        }
        return false;
    }
};