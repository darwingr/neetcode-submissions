class Solution {
    vector<vector<int>> res;
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        ranges::sort(candidates);
        res = {};
        vector<int> combo;
        dfs(candidates, target, combo);
        return res;
    }

    void dfs(const vector<int>& candidates, int target,
             vector<int>& combo, int start=0)
    {
        if (target == 0) {
            res.push_back(combo);
            return;
        }

        for (int i=start; i<candidates.size(); ++i) {
            if (candidates[i] > target)
                break;

            if (i > start && candidates[i] == candidates[i-1])
                continue;

            combo.push_back(candidates[i]);
            dfs(candidates, target - candidates[i], combo, i+1);
            combo.pop_back();
        }
    }
};
