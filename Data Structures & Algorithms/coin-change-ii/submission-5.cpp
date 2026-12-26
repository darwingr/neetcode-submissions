class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<uint> amount_counts(amount+1, 0);
        amount_counts[0] = 1;
        for (int coin : coins | views::reverse)
            for (int amt_i=1; amt_i<=amount; ++amt_i)
                amount_counts[amt_i] = amount_counts[amt_i]
                    + (coin <= amt_i
                    ? amount_counts[amt_i - coin]
                    : 0);
        return amount_counts[amount];
    }
};
