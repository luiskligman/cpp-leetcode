class Solution {
public:
    int climbStairs(int n) {
        int one{1};
        int two{1};

        // use DP, start from the back
        // base case for the last 2 stairs is 1
        for (int i = 0; i < n - 1; ++i) {
            int temp = one;
            one += two;
            two = temp;
        }

        return one;
    }
};
