class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        if (abs(target) > total || (total + target) % 2)
            return 0;
        
        int sumOfPositives = (total + target) / 2;
        vector<int> combos(sumOfPositives+1);
        combos[0] = 1;
        for (int n : nums)
            for (int sum=sumOfPositives; sum>=n; --sum)
                combos[sum] += combos[sum-n];
        
        return combos[sumOfPositives];
    }
};
