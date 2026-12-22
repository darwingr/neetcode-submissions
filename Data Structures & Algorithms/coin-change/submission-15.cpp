// O(C * A)
// O(A)
//      A - amount
//      C - number of coin denominations
class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> amount_counts(amount+1, amount+1);
        amount_counts[0] = 0;
        for (int amt=1; amt <= amount; ++amt)
            for (int coin : coins)
                if (coin <= amt)
                    amount_counts[amt] = min(
                        amount_counts[amt],
                        amount_counts[amt - coin] + 1
                    );
        return amount_counts[amount] <= amount
            ? amount_counts[amount]
            : -1;
    }
};
