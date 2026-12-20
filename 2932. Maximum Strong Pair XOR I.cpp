class Solution {
public:
    int maximumStrongPairXor(vector<int>& nums) {
        int best{};

        for (int i{}; i < nums.size(); ++i) {
            for (int j{}; j < nums.size(); ++j) {
                if (abs(nums[i] - nums[j]) <= min(nums[i], nums[j])) {
                    best = max(best, nums[i] ^ nums[j]);
                }
            }
        }
        return best;
    }
};
