class Solution {
public:
    // int anti(vector<int>& coins, int amount, int idx, vector<vector<int>>&
    // dp) {
    //     int n = coins.size();
    //     if (idx == 0) {
    //         if (amount % coins[0] == 0) {
    //             return amount / coins[0];
    //         } else
    //             return 1e9;
    //     }
    //     if (dp[idx][amount] != -1)
    //         return dp[idx][amount];
    //     int nottake = anti(coins, amount, idx - 1, dp);
    //     int take = INT_MAX;
    //     if (coins[idx] <= amount) {
    //         take = 1 + anti(coins, amount - coins[idx], idx, dp);
    //     }
    //     return dp[idx][amount] = min(take, nottake);
    // }
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>> dp(n, vector<int>(amount + 1, 0));
        for (int t = 1; t <= amount; t++) {
            if (t%coins[0] == 0) {
                dp[0][t] = t / coins[0];
            } else
                dp[0][t] = 1e9;
        }
        for(int i=1; i<n; i++){
            for(int t=0; t<=amount; t++){
                int nottake=dp[i-1][t];
                int take=INT_MAX;
                if(coins[i]<=t){
                    take=1+dp[i][t-coins[i]];
                }
                dp[i][t]=min(take, nottake);
            }
        }
        int ans=dp[n-1][amount];
        // int ans = anti(coins, amount, n - 1, dp);
        if (ans >= 1e9)
            return -1;
        return ans;
    }
};