class Solution {
public:
    int anti(vector<int>& cost, int n, vector<int>& dp){
        if(n==0) return cost[0];
        if(n==1) return cost[1];
        if(dp[n]!=-1) return dp[n];
        int left=anti(cost, n-1, dp)+cost[n];
        int right=INT_MAX;
        if(n>1){
            right=anti(cost, n-2, dp)+cost[n];
        }
        return dp[n]=min(left, right);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int> dp(n, -1);
        return min(anti(cost,n-1,dp),anti(cost,n-2,dp));
    }
};