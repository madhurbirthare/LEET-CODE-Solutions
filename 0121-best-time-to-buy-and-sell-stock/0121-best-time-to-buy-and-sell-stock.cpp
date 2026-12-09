class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minprice= INT_MAX, maxprofit=0,profit;
        for(int i=0; i<prices.size(); i++){
            if(prices[i]<minprice){
                minprice= prices[i];
            }
            profit= prices[i]-minprice;
            if(profit>maxprofit){
                maxprofit=profit;
            }
        }
        return maxprofit;
    }
};