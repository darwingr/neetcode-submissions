// Track count for each amount 0,1..amount
//      init counts[0] = 0 | amount+1
//  O(amount X coins)
//  O(amount)
class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> counts(amount+1, amount+1);
        counts[0] = 0;

        for (int amt=1; amt<=amount; ++amt)
            for (int coin : coins)
                if (coin <= amt)
                    counts[amt] = min(
                        counts[amt],
                        counts[amt - coin] + 1
                    );

        return counts[amount] <= amount
            ? counts[amount]
            : -1;
    }
};
