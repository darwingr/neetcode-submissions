class Solution {
    vector<vector<int>> res;
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        res = {};
        vector<int> subset;
        ranges::sort(nums);
        dfs(nums, subset);
        return res;
    }

    void dfs(vector<int>& nums, vector<int>& subset, size_t start=0) {
        res.push_back(subset);
        for (size_t i=start; i<nums.size(); ++i) {
            subset.push_back(nums[i]);
            dfs(nums, subset, i+1);
            subset.pop_back();
        }
    }
};
