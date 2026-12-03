// res
class Solution {
    vector<vector<int>> res;
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        res = {};
        ranges::sort(nums);
        vector<int> subset;
        dfs(nums, subset);
        return res;
    }
    void dfs(vector<int>& nums, vector<int>& subset, size_t pos=0) {
        if (pos >= nums.size()) {
            res.push_back(subset);
            return;
        }
        
        subset.push_back(nums[pos]);
        //res.push_back(subset);
        dfs(nums, subset, pos+1);
        subset.pop_back();

        dfs(nums, subset, pos+1);
    }
};
