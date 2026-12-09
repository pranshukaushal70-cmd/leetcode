class Solution {
public:
    int halveArray(vector<int>& nums) {
        priority_queue<double> pq;
        double sum = 0;
        for(int i : nums) {
            sum += i;
            pq.push(i);
        }
        double target = sum / 2;
        int count = 0;
        while(sum > target) {
            double a = pq.top();
            pq.pop();
            double half = a / 2;
            sum -= half;
            pq.push(half);
            count++;
        }
        return count;
    }
};
