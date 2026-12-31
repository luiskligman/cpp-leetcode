class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ret{};
        string s{};

        function<void(int, int)> backtrack = [&](int open, int close) {
            if (close == n) { // open can never exceed n, and close can never
                              // exceed open, therefore, simplify to close == n
                              // instead of (open == close) && (open == n)
                ret.push_back(s);
                return;
            }
            if (open < n) {
                s.push_back('(');
                backtrack(open + 1, close);
                s.pop_back();
            }

            if (close < open) {
                s.push_back(')');
                backtrack(open, close + 1);
                s.pop_back();
            }
        };

        backtrack(0, 0);
        return ret;
    }
};
