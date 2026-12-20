#include <numeric>

class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        // if this is not true, then there is a solution, we just need to find the start
        if (accumulate(gas.begin(), gas.end(), 0) < accumulate(cost.begin(), cost.end(), 0)) { return -1; }

        int total {};
        int start {};

        for (int i {}; i < static_cast<int>(gas.size()); ++i) {
            total += gas[i] - cost[i];

            if (total < 0) {
                total = 0;
                start = i + 1;
            }
        }

        return start;
    }
};
