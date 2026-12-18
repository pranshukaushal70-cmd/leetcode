class Solution {
public:
    int minStartValue(vector<int>& nums) {
        int i = 1;
        while (1) {
            int sum = i;
            bool x = true;
            for (int j = 0; j < nums.size(); j++) {
                sum += nums[j];
                if (sum < 1) {
                    x = false;
                    break;
                }
            }
            if (x == false)
                i++;
            else
                break;
        }
        return i;
    }
};