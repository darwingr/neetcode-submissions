// DP space optimized
//  consider each price as a buying or selling price,
//  working back from the end.
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int dp1_buy = 0;
        int dp1_sell = 0;
        int dp2_buy = 0;

        for (int price : prices | views::reverse) {
            int dp_buy = max(dp1_sell - price, dp1_buy);
            int dp_sell = max(dp2_buy + price, dp1_sell);
            dp2_buy = dp1_buy;
            dp1_buy = dp_buy;
            dp1_sell = dp_sell;
        }
        return dp1_buy;
    }
};
