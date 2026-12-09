class Solution {
    vector<vector<int>> res;
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        ranges::sort(nums);
        res = {};
        vector<int> subset;
        dfs(nums, subset);
        return res;
    }

    void dfs(vector<int>& nums, vector<int>& subset, int start=0) {
        res.push_back(subset);

        for (int i=start; i<nums.size(); i++) {
            subset.push_back(nums[i]);
            dfs(nums, subset, i+1);
            subset.pop_back();
        }
    }
};
