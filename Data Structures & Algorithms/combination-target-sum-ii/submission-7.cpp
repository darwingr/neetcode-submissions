// presort, dfs, combo param
class Solution {
    vector<vector<int>> res = {};
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        ranges::sort(candidates);
        res = {};
        vector<int> combo = {};
        dfs(candidates, target, combo);
        return res;
    }
    void dfs(const vector<int>& cans, int target,
             vector<int>& combo, size_t start=0) 
    {
        if (target == 0) {
            res.push_back(combo);
            return;
        }

        for (size_t i=start; i<cans.size(); i++) {
            if (cans[i] > target)
                break;
            if (i > start && cans[i] == cans[i-1])
                continue;
            
            combo.push_back(cans[i]);
            dfs(cans, target - cans[i], combo, i+1);
            combo.pop_back();
        }
    }
};
