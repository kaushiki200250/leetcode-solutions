class Solution {
public:
    int maxProfit(vector<int>& Prices) {
      int minPrices = Prices[0];
      int maxProfit = 0;
      for(int i =1;i < Prices.size();i++){
        if(Prices[i] < minPrices){
            minPrices = Prices[i];
        }else{
            int Profit = Prices[i] - minPrices;
            maxProfit = max(maxProfit , Profit);
        }
      }
      return maxProfit;   
    }
};