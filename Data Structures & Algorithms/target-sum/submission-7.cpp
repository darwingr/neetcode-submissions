// Subset sum:
//      
//
//  O(n * m)
//  O(n * m)
class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        if (abs(target) > total || (total + target) % 2)
            return 0;
        
        int positiveSum = (total + target) / 2;
        vector<uint> combos(positiveSum+1);
        combos[0] = 1;

        for (int n : nums)
            for (int t=positiveSum; t>=n; --t)
                combos[t] += combos[t-n];

        return combos[positiveSum];
    }
};
