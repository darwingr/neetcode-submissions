class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int nextDayFlat = 0;
        int nextDayHold = 0;
        int postCooldownFlat = 0;

        for (int price : prices | views::reverse) {
            int hold = max(postCooldownFlat + price, nextDayHold);
            int flat = max(nextDayHold - price, nextDayFlat);
            postCooldownFlat = nextDayFlat;
            nextDayFlat = flat;
            nextDayHold = hold;
        }
        return nextDayFlat;
    }
};
