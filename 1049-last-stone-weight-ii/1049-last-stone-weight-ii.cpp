class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int n = stones.size();
        int totalsum = 0;
        for (int i = 0; i < n; i++)
            totalsum += stones[i];
        int k = totalsum;
        vector<vector<bool>> dp(n, vector<bool>(totalsum + 1, false));
        for (int i = 0; i < n; i++)
            dp[i][0] = true;
        if (stones[0] <= k)
            dp[0][stones[0]] = true;
        for (int i = 1; i < n; i++) {
            for (int target = 1; target <= totalsum; target++) {
                bool nottake = dp[i - 1][target];
                bool take = false;
                if (stones[i] <= target) {
                    take = dp[i - 1][target - stones[i]];
                }
                dp[i][target] = take || nottake;
            }
        }
        int mini = 1e9;
        for (int s1 = 0; s1 <= totalsum / 2; s1++) {
            if (dp[n - 1][s1] == true) {
                mini = min(mini, abs((totalsum - s1) - s1));
            }
        }
        return mini;
    }
};