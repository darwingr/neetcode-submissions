//  O(P)
//  O(1)
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int nextDayFlat = 0;
        int nextDayHolding = 0;
        int postCooldownFlat = 0;

        for (int price : prices | views::reverse) {
            int flat = max(nextDayHolding - price, nextDayFlat);
            int holding = max(postCooldownFlat + price, nextDayHolding);

            postCooldownFlat = nextDayFlat;
            nextDayFlat = flat;
            nextDayHolding = holding;
        }
        return nextDayFlat;
    }
};
