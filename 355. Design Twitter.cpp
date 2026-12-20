class Twitter {
    // userId, set<userId>
    unordered_map<int, unordered_set<int>> follows{};

    // increment each time a user makes a post
    int time{};

    // userId, vector<time, tweetId>
    unordered_map<int, vector<pair<int, int>>> tweets{};

public:
    Twitter() {}

    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({time, tweetId});
        ++time;
    }

    vector<int> getNewsFeed(int userId) {
        // return the 10 most recent, therefore, use a max heap
        priority_queue<pair<int, int>> pq{};

        // add the posts of people the user follows
        for (int followingId : follows[userId]) {
            for (auto p : tweets[followingId]) {
                pq.push(p);
            }
        }

        // add the users own posts
        for (auto p : tweets[userId]) {
            pq.push(p);
        }

        vector<int> ret{};

        while (!pq.empty() && ret.size() < 10) {
            ret.push_back(pq.top().second);
            pq.pop();
        }

        return ret;
    }

    void follow(int followerId, int followeeId) {
        follows[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        follows[followerId].erase(followeeId); // .erase(#) is safe, no need to
                                               // do an initial existence check
    }
};

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId,tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId,followeeId);
 * obj->unfollow(followerId,followeeId);
 */
