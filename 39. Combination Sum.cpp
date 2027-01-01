class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> res{};
        vector<int> s{}; // use the vector as a stack. using vector over a stack
                         // to easily appened to res

        function<void(int, int)> dfs = [&](int i, int total) {
            if (total == target) {
                res.push_back(s);
                return;
            }

            if (i >= candidates.size() || total > target) {
                return;
            }

            // paths containing i
            s.push_back(candidates[i]);
            dfs(i, total + candidates[i]);
            s.pop_back();

            // path containg i + 1
            dfs(i + 1, total); // dont include current value in total, skip
                               // over, hence not adding to total and only
                               // incrementing the index pointer i
        };

        dfs(0, 0);
        return res;
    }
};
