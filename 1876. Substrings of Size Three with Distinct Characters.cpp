class Solution {
public:
    int countGoodSubstrings(string s) {
        array<int, 26> count {};

        int l {}, r {}, good {};

        while (r < s.length()) {
            ++count[s[r] - 'a'];
            while (count[s[r] - 'a'] > 1) {
                --count[s[l] - 'a'];
                ++l;
            }
            if (r - l + 1 == 3) {
                ++good;
                --count[s[l] - 'a'];
                ++l;
            }
            ++r;
        }

        return good;


    }
};
