class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if(prices.size()==1)return 0;
        int lp=prices[0],profit=prices[1]-prices[0];
        if(prices[1]<prices[0])lp=prices[1];
        for(int i=2;i<prices.size();i++){
            profit=max(profit,prices[i]-lp);
            lp=min(lp,prices[i]);
        }
        if(profit<0)return 0;
        return profit;
    }
};