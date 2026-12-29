// DP: track post-cool flat, next day long, next day flat
//      start from end
//  O(N)
//  O(1)
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int nextDayFlat = 0;
        int nextDayHold = 0;
        int postCooldownFlat = 0;

        for (int price : prices | views::reverse) {
            int flat = max(nextDayHold - price, nextDayFlat);
            int hold = max(postCooldownFlat + price, nextDayHold);
            postCooldownFlat = nextDayFlat;
            nextDayFlat = flat;
            nextDayHold = hold;
        }
        return nextDayFlat;
    }
};
