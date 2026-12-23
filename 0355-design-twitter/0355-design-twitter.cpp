class Twitter {
    int time = 0;

    unordered_map<int, vector<pair<int, int>>> tweets;
    unordered_map<int, unordered_set<int>> following;

public:
    Twitter() {}

    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({time++, tweetId});
    }

    vector<int> getNewsFeed(int userId) {
        vector<pair<int, int>> all;

        unordered_set<int> users = following[userId];
        users.insert(userId);

        for (int id : users) {
            for (auto& t : tweets[id]) {
                all.push_back(t);
            }
        }

        sort(all.rbegin(), all.rend());

        vector<int> ans;

        for (int i = 0; i < min(10, (int)all.size()); i++) {
            ans.push_back(all[i].second);
        }

        return ans;
    }

    void follow(int followerId, int followeeId) {
        if (followerId != followeeId)
            following[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};