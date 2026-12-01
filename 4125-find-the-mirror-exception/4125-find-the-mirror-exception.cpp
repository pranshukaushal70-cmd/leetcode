
class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());
        for(int it : nums) {
            int original = it;
            int rev = 0;
            while(it > 0) {
                int digit = it % 10;
                rev = rev * 10 + digit;
                it = it / 10;
            }
            if(st.find(rev) == st.end()) {
                return original;
            }
        }
        return -1;
    }
};
