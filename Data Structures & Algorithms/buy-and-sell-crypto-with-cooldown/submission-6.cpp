// dp: start to end
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int cashIfFlat = 0;
        int cashIfLong = INT_MIN;
        int cashIfEligible = 0;

        for (int price : prices) {
            int flat = max(cashIfLong + price, cashIfFlat);
            int holding = max(cashIfEligible - price, cashIfLong);
            cashIfEligible = cashIfFlat;
            cashIfFlat = flat;
            cashIfLong = holding;
        }
        return cashIfFlat;
    }
};
