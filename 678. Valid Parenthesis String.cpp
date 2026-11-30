class Solution {
public:
    bool checkValidString(string s) {
        int lo{}; // min # of open parenthesis
        int hi{}; // max # of open parenthesis

        for (const char c : s) {
            if (c == '(') {
                ++lo;
                ++hi;
            } else if (c == ')') {
                --lo;
                --hi;
            } else {
                --lo;
                ++hi;
            }

            if (hi < 0) {
                return false;
            } // too many ')'
            lo = max(lo,
                     0); // can never have a negative amount of parenthesis open
        }

        return lo == 0; // should have no open parenthesis
    }
};
