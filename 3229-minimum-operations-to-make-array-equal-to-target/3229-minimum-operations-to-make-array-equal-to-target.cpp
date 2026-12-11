class Solution {
public:
    long long minimumOperations(vector<int>& nums, vector<int>& target) {
        for (int i = 0; i < nums.size(); i++) {
            nums[i] = target[i] - nums[i];
        }
        long long ans = 0;
        int dc = 0, ic = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > 0) {
                if (ic < nums[i]) {
                    ans += nums[i] - ic;
                }
                ic = nums[i];
                dc = 0;
            } else if (nums[i] < 0) {
                if (dc > nums[i]) {
                    ans += dc - nums[i];
                }
                dc = nums[i];
                ic = 0;
            } else {
                ic = dc = 0;
            }
        }
        return ans;
    }
};