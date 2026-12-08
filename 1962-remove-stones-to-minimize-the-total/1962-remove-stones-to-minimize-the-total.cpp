class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        priority_queue<int> pq;
        int sum=0;
        for(int i : piles){
            pq.push(i);
        }
        while(k>0){
            int a=pq.top();
            pq.pop();
            pq.push(floor(a-a/2));
            k--;
        }
        while(!pq.empty()){
            sum+=pq.top();
            pq.pop();
        }
        return sum;
    }
};