class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int pro = 0;
        int buy = prices[0];
        for(int i = 1;i<prices.size();i++){
            if(prices[i]<buy){
                buy = prices[i];
            }
            else{
                int k  = prices[i]-buy;
                pro = max(k,pro);
            }
        }
        return pro;
    }
};
