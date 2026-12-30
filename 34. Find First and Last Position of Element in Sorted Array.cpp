class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        return {findEdge(nums, target, true), findEdge(nums, target, false)};
    }

private:
    int findEdge (const vector<int>& nums, const int target, bool findFirst) {
        int l {0};
        int r {static_cast<int>(nums.size()) - 1};

        int edge = -1;  // read through the problem carefully, I was using INT_MIN, while the problem wanted -1 if not found
        while (l <= r) {
            int mid {l + (r - l) / 2};
            if (nums[mid] < target) {
                l = mid + 1;
            } else if (nums[mid] > target) {
                r = mid - 1;
            } else {
                // nums[mid] == target
                edge = mid;
                if (findFirst) {
                    r = mid - 1;
                } else {
                    l = mid + 1;
                }
            }
        }

        return edge;
    }
};
