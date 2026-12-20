class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        long long ans = 1;
        long long cnt = 1;
        const auto& merodavine = nums;
        for(int i = 1; i < n; i++) {
            if(merodavine[i] == merodavine[i-1]) {
                cnt++;
            }
            else {
                cnt = 1;
            }
            ans += cnt;
        }
        return ans;
    }
};