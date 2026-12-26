class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> set;
        for (auto& n : bulbs) {
            if (set.find(n) == set.end()) {
                set.insert(n);
            } else {
                set.erase(n);
            }
        }
        vector<int> ans(set.begin(), set.end());
        sort(ans.begin(), ans.end());
        return ans;
    }
};