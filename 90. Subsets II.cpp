class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> res{};
        vector<int> s{};
        int n{static_cast<int>(nums.size())};

        sort(nums.begin(), nums.end());

        function<void(int)> dfs = [&](int i) {
            if (i == n) {
                res.push_back(s);
                return;
            }

            //       []                       [1]
            //   []        [2]             [1]   [1,2]
            //  [] [2]  [2] [2,2]      [1]  [1,2] [1,2] [1,2,2]

            s.push_back(nums[i]);
            dfs(i + 1);
            s.pop_back();

            while (i + 1 < n && nums[i] == nums[i + 1]) {
                ++i;
            }
            dfs(i + 1);
        };

        dfs(0);
        return res;
    }
};
