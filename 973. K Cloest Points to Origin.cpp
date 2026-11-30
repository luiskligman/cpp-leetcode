class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        // tuple will be distance, x, y - to be sorted on distance
        // max heap, pop top when size exceeds k
        priority_queue<tuple<int, int, int>> pq{};
        vector<vector<int>> ret{};

        for (const auto& p : points) {
            pq.push({p[0] * p[0] + p[1] * p[1], p[0], p[1]});

            if (pq.size() > k) {
                pq.pop();
            }
        }

        while (!pq.empty()) {
            auto [d, x, y] = pq.top();
            pq.pop();
            ret.push_back({x, y});
        }

        return ret;
    }
};
