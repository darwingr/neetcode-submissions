class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<uint> dp(amount + 1, 0);
        dp[0] = 1;
        for (int coin : coins | views::reverse)
            for (int amt_i=1; amt_i <= amount; ++amt_i)
                dp[amt_i] = dp[amt_i] + (
                    coin <= amt_i
                    ? dp[amt_i - coin]
                    : 0
                );
        return dp[amount];
    }
};
