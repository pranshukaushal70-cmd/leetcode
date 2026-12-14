class Solution {
public:
    bool isPossibleDivide(vector<int>& nums, int k) {
        int n = nums.size();
        if(n % k != 0) return false;
        unordered_map<int, int> mp;
        priority_queue<int, vector<int>, greater<int>> pq;
        for(int x : nums) {
            mp[x]++;
            pq.push(x);
        }
        while(!pq.empty()) {
            int val = pq.top();
            if(mp[val] == 0) {
                pq.pop();
                continue;
            }
            for(int i = 0; i < k; i++) {
                if(mp[val+i] == 0) return false;

                mp[val+i]--;
            }
        }
        return true;
    }
};