class Solution {
public:
    bool canJump(vector<int>& nums) {
        int lastGoodIndex = nums.size() - 1;

        // vector<int> nums = {2, 3, 1, 1, 4};
        // start at 4 and work backwards
        // lastGoodIndex = 4 : 4 + 4 >= 5
        // lastGoodIndex = 3 : 1 + 3 >= 4
        // lastGoodIndex = 2 : 1 + 2 >= 3
        // lastGoodIndex = 1 : 3 + 1 >= 2
        // lastGoodIndex = 0 : 2 + 1 >= 1

        for (int i = static_cast<int>(nums.size()) - 1; i >= 0; --i) {
            if (i + nums[i] >= lastGoodIndex) {
                lastGoodIndex = i;
            }
        }

        return lastGoodIndex == 0;
    }
};
