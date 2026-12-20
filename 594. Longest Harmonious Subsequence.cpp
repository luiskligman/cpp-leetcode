class Solution {
public:
    int findLHS(vector<int>& nums) {
        unordered_map<int, int> count{};
        for (int n : nums) {
            ++count[n];
        }

        int best{0};

        for (auto& [n, c] : count) {
            auto it = count.find(n + 1);
            if (it != count.end()) {
                best = max(best, c + it->second);
            }
        }

        return best;
    }
};
