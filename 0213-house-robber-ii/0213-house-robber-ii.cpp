class Solution {
public:
    int solve(vector<int>& nums, vector<int>& dp, int idx, int start) {
        if(idx < start) return 0;
        if(dp[idx] != -1) return dp[idx];
        int take = nums[idx] + solve(nums, dp, idx-2, start);
        int notTake = solve(nums, dp, idx-1, start);
        return dp[idx] = max(take, notTake);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);
        int first = solve(nums, dp1, n-2, 0);
        int second = solve(nums, dp2, n-1, 1);
        return max(first, second);
    }
};