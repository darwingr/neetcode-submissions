//  O(N * total_nums)
//  O(total_nums)
class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        // if target is odd, total must not be, & vice-versa
        if (abs(target) > total || (target + total) % 2)
            return 0;
        
        int sumOfPositives = (target + total) / 2;
        vector<int> combos(sumOfPositives+1);
        combos[0] = 1;
        for (int n : nums)
            for (int sum=sumOfPositives; sum>=n; --sum)
                combos[sum] += combos[sum-n];
        
        return combos[sumOfPositives];
    }
};
