class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        array<int, 26> freq{};

        for (const char c : tasks) {
            ++freq[c - 'A'];
        }

        int maxFreq = *max_element(freq.begin(), freq.end());
        int maxCount = count(freq.begin(), freq.end(), maxFreq);

        // Example
        // vector<char> tasks = {'A', 'A', 'A', 'B', 'B', 'B'};
        // int n = 2;   output = 8
        // A -> B -> idle -> A -> B -> idle -> A -> B

        // maxFreq = 3, maxCount = 2
        // frames = (3 - 1) * (2 + 1) + 2
        //           2 * 3 + 2

        int frames = (maxFreq - 1) * (n + 1) + maxCount;
        return max<int>(frames, static_cast<int>(tasks.size()));
    }
};
