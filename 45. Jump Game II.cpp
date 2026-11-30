class Solution {
public:
    int jump(vector<int>& nums) {
        int res{0};
        int l{0};
        int r{0};

        // view the problem as a graph, then do a greedy bfs
        // using a bfs style approach, res is the number of layers

        while (r < nums.size() - 1) {
            int farthest{0};
            for (int i = l; i <= r; ++i) {
                farthest = max(farthest, i + nums[i]);
            }
            l = r + 1;
            r = farthest;
            ++res;
        }

        return res;
    }
};
