class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini = prices[0];
        int p=0;
        for(int i = 0; i < prices.size(); i++) {
            p = max(p, prices[i]-mini);
            mini = min(prices[i], mini);
        }
        return p;
    }
};