class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ret{};
        int l{0};
        int r{0};
        priority_queue<pair<int, int>> pq{};

        while (r < nums.size()) {
            pq.push({nums[r], r});
            if (pq.size() >= k) {
                while (!pq.empty() && pq.top().second < l) {
                    pq.pop();
                }
                ret.push_back(pq.top().first);
                ++l;
            }
            ++r;
        }
        return ret;
    }
};
