class Solution {
public:
    int anti(vector<int>& nums, vector<int>& dp, int idx) {
        if(idx == 0) return nums[0];
        if(idx < 0) return 0;
        if(dp[idx] != -1) return dp[idx];
        int first = nums[idx] + anti(nums, dp, idx - 2);
        int second = 0 + anti(nums, dp, idx - 1);
        return dp[idx] = max(first, second);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);
        return anti(nums, dp, n - 1);
    }
};