class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> res {};
        vector<int> s {};  // use this vector as a stack

        sort(candidates.begin(), candidates.end());
        // [1, 1, 2, 5, 6, 7, 10]
        //  I
        // path where we include i
        // path where we dont
        
        // the path where we dont include is starting a new path,
        // the path where we we do include is extending some path until we hit an if statement (base case)

        function<void(int, int)> dfs = [&](int i, int total) {
            if (total == target) {
                res.push_back(s);
                return;
            }

            if (i >= candidates.size() || total > target) {
                return;
            }

            // continue a path including candidate at index i
            s.push_back(candidates[i]);
            dfs(i + 1, total + candidates[i]);
            s.pop_back();

            // continue a path not including candidate at index i
            // if vec[i] == vec[i + 1] and we arent include vec[i], skip over every vec[i+...] where they are equal to prevent a duplicate starting point
            while (i + 1 < candidates.size() && candidates[i] == candidates[i + 1]) { ++i; }
            dfs(i + 1, total);

        };

        dfs(0, 0);
        return res;
    }
};
