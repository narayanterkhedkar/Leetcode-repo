class Solution {
public:
    vector<int> asteroidCollision(vector<int>& nums) {
        vector<int> ans;
        for (int i = 0; i < nums.size(); i++) {

            bool yes = false;
            while (!ans.empty() && nums[i] < 0 && ans.back() > 0) {
                if (ans.back() < abs(nums[i])) {
                    ans.pop_back();
                } else if (ans.back() == abs(nums[i])) {
                    ans.pop_back();
                    yes = true;
                    break;
                } else {
                    yes = true;
                    break;
                }
            }
            if (!yes) {
                ans.push_back(nums[i]);
            }
        }
        return ans;
    }
};