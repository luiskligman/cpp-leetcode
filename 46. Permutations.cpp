class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> permutations{{}}; // seed with an intial empty vector {}

        for (const int n : nums) { // for each n 1.2.3
            vector<vector<int>> new_permutations{};
            for (vector<int> p : permutations) {
                for (int i{}; i < p.size() + 1; ++i) {
                    vector<int> p_copy{p};
                    p_copy.insert(p_copy.begin() + i, n);
                    new_permutations.push_back(p_copy);
                    // []
                    // [1]
                    // [1,2] [2,1]
                    // [3,1,2] [1,3,2] [1,2,3] [3,2,1] [2,3,1] [2,1,3]
                    // insert number n into each index of the permutations
                }
            }
            permutations = new_permutations;
        }

        return permutations;
    }
};
