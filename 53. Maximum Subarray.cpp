class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maximum{INT_MIN};
        int curr{};

        for (const int n : nums) {
            curr += n;
            maximum = max(maximum, curr);
            if (curr < 0) {
                curr = 0;
            }
        }

        return maximum;
    }
};
