class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<uint> amt_combos(amount+1, 0);
        amt_combos[0] = 1;
        
        for (int coin : coins)
            for (int amt=1; amt<=amount; ++amt)
                amt_combos[amt] += (
                    coin <= amt
                    ? amt_combos[amt - coin]
                    : 0
                );

        return amt_combos[amount];
    }
};
