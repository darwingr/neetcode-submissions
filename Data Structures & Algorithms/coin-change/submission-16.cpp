class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> amount_counts(amount + 1, amount + 1);
        amount_counts[0] = 0;
        ranges::sort(coins);
        for (int amt_i=1; amt_i<=amount; ++amt_i)
            for (int coin : coins)
                if (amt_i >= coin)
                    amount_counts[amt_i] = min(
                        amount_counts[amt_i],
                        amount_counts[amt_i - coin] + 1
                    );

        return amount_counts[amount] <= amount
            ? amount_counts[amount]
            : -1;
    }
};
