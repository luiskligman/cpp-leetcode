class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ret{};
        sort(nums.begin(), nums.end());

        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            int l{i + 1};
            int r{static_cast<int>(nums.size()) - 1};

            if (i > 0 && nums[i] == nums[i - 1]) {
                continue;  // check for duplicate i values
            }

            while (l < r) {
                if (-nums[i] == nums[l] + nums[r]) {
                    ret.push_back({nums[i], nums[r], nums[l]});
                    ++l;
                    --r;
                    while (l < r && nums[l] == nums[l - 1]) {
                        ++l;  // check for duplicate l values
                    }
                } else if (-nums[i] > nums[l] + nums[r]) {
                    ++l;
                } else {
                    --r;
                }
            }
        }

        return ret;
    }
};
