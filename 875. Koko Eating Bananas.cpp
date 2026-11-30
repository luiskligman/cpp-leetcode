class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int lo = 1;
        int hi = *max_element(piles.begin(), piles.end());

        // perform binary search on the eating speeds

        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            long long hours{};
            for (const int p : piles) {
                // how many hours at this speed it will take to eat all the
                // bananas
                hours += ceil(p / static_cast<double>(mid));
            }

            if (hours <= h) {
                hi = mid;
            } // works, try slower
            else {
                lo = mid + 1;
            } // too slow, try faster
        }

        return lo;
    }
};
