class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        priority_queue<int> pq;
        for(int i:gifts){
            pq.push(i);
        }
        while(k>0){
            int a=pq.top();
            pq.pop();
            pq.push(sqrt(a));
            k--;
        }
        long long sum=0;
        while(!pq.empty()){
            sum+=pq.top();
            pq.pop();
        }
        return sum;
    }
};