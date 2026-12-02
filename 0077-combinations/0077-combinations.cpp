class Solution {
public:
    void combination(int n, int k, vector<vector<int>>& ans,
                                    vector<int>& level, int idx) {
        if (level.size() == k) {
            ans.push_back(level);
            return;
        }
        if (idx > n)
            return;
        level.push_back(idx);
        combination(n, k, ans, level, idx + 1);
        level.pop_back();
        combination(n, k, ans, level, idx + 1);
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        vector<int> level;
        combination(n, k, ans, level, 1);
        return ans;
    }
};