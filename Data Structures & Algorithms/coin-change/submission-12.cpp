// Recursion with memo per amount
class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> counts(amount + 1, amount + 1);
        counts[0] = 0;
        for (size_t i=1; i<=amount; i++)
            for (size_t j=0; j<coins.size(); j++)
                if (coins[j] <= i)
                    counts[i] = min(counts[i], counts[i - coins[j]] + 1);
        return counts[amount] > amount
            ? -1
            : counts[amount];
    }
};
