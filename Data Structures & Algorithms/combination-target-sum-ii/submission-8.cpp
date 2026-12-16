class Solution {
    vector<vector<int>> res;
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        ranges::sort(candidates);
        vector<int> combo;
        res = {};
        dfs(candidates, target, combo);
        return res;
    }

    void dfs(vector<int>& cans, int target, vector<int>& combo, int pos=0) {
        if (target == 0) {
            res.push_back(combo);
            return;
        }

        for (int i=pos; i<cans.size(); ++i) {
            if (cans[i] > target)
                break;
            if (i > pos && cans[i] == cans[i-1])
                continue;

            combo.push_back(cans[i]);
            dfs(cans, target - cans[i], combo, i+1);
            combo.pop_back();
        }
    }
};
