// DP space optimized
//  consider each price as a buying or selling price,
//  working back from the end.
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int nextDayFlat = 0;
        int nextDayLong = 0;
        int postCooldownFlat = 0;

        for (int price : prices | views::reverse) {
            int flat = max(nextDayLong - price, nextDayFlat);
            int holding = max(postCooldownFlat + price, nextDayLong);
            postCooldownFlat = nextDayFlat;
            nextDayFlat = flat;
            nextDayLong = holding;
        }
        return nextDayFlat;
    }
};
