// Track combos for each amount 0,1..amount
//  init dp[0] = 1
//
//  O(amount X coins)
//  O(amount)
class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<int> combos(amount+1);
        combos[0] = 1;

        for (int coin : coins | views::reverse)
            for (int amt=1; amt<=amount; ++amt)
                combos[amt] += coin <= amt
                            ? combos[amt - coin]
                            : 0;
        
        return combos[amount];
    }
};
