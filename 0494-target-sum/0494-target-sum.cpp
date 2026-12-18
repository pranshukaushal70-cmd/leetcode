class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        int totalsum = 0;
        for (int i = 0; i < n; i++) {
            totalsum += nums[i];
        }
        if (abs(target) > totalsum)
            return 0;
        if ((totalsum - target) % 2 != 0)
            return 0;
        int sum = (totalsum - target) / 2;
        vector<vector<int>> dp(n, vector<int>(sum + 1, 0));
        if (nums[0] == 0)
            dp[0][0] = 2;
        else
            dp[0][0] = 1;

        if (nums[0] != 0 && nums[0] <= sum)
            dp[0][nums[0]] = 1;
        for (int i = 1; i < n; i++) {
            for (int t = 0; t <= sum; t++) {
                int nottake = dp[i - 1][t];
                int take = 0;
                if (nums[i] <= t) {
                    take = dp[i - 1][t - nums[i]];
                }
                dp[i][t] = take + nottake;
            }
        }
        return dp[n - 1][sum];
    }
};