class Solution {
public:
    void sortColors(vector<int>& nums) {
        int lo{0};
        int mid{0};
        int hi = static_cast<int>(nums.size()) - 1;

        while (mid <= hi) {
            if (nums[mid] == 0) {
                swap(nums[lo++], nums[mid++]);
            } else if (nums[mid] == 1) {
                ++mid;
            } else {
                // nums[mid] == 2
                swap(nums[mid], nums[hi--]);
            }
        }
    }
};
