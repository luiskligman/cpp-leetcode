// counting sort method
// since the heights are bounded from 1 <= heights[i] <= 100, use an array of size 101 where each index i is the digit and the value stored at index i is the remaining count of that digit
class Solution {
public:
    int heightChecker(vector<int>& heights) {
        array<int, 101>
            count{}; // the index into the array is the digit, and the value
                     // stored there is the occurances of that digit
        for (const int h : heights) {
            ++count[h];
        }

        int expected{1};
        int mismatches{};

        for (const int h : heights) {
            while (count[expected] == 0) {
                ++expected;
            }

            if (h != expected) {
                ++mismatches;
            }

            --count[expected];
        }

        return mismatches;
    }
};
