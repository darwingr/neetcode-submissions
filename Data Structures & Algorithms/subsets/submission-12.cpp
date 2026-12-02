class Solution {
    vector<vector<int>> res;
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        res = {};
        ranges::sort(nums);
        vector<int> subset = {};
        dfs(nums, subset);
        return res;
    }

    void dfs(const vector<int>& nums, vector<int>& subset, size_t start=0) {
        if (start == nums.size()) {
            res.push_back(subset);
            return;
        }
        
        subset.push_back(nums[start]);
        dfs(nums, subset, start+1);
        subset.pop_back();
        // skip
        dfs(nums, subset, start+1);
    }
};
