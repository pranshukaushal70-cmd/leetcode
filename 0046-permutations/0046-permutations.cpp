
class Solution {
public:
    void anti(vector<int>& nums, vector<vector<int>>& ans,
              vector<int>& level, vector<bool>& used) {
        if (level.size() == nums.size()) {
            ans.push_back(level);
            return;
        }
        for (int i = 0; i < nums.size(); i++) {
            if (used[i]) continue;
            level.push_back(nums[i]);
            used[i] = true;
            anti(nums, ans, level, used);
            level.pop_back();
            used[i] = false;
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> level;
        vector<bool> used(nums.size(), false);
        anti(nums, ans, level, used);
        return ans;
    }
};