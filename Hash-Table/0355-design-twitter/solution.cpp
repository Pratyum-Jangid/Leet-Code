#include <unordered_map>
#include <unordered_set>
#include <vector>
#include <queue>
using namespace std;

class Twitter {
private:
    int time;
    unordered_map<int, vector<pair<int, int>>> tweets;
    unordered_map<int, unordered_set<int>> follows;

public:
    Twitter() {
        time = 0;
    }
    
    void postTweet(int userId, int tweetId) {
        time++;
        tweets[userId].push_back({time, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        vector<int> result;

        priority_queue<tuple<int, int, int, int>> pq;

        follows[userId].insert(userId);

        for (int followee : follows[userId]) {
            auto &t = tweets[followee];
            if (!t.empty()) {
                int idx = t.size() - 1;
                pq.push({t[idx].first, t[idx].second, followee, idx});
            }
        }

        while (!pq.empty() && result.size() < 10) {
            auto [time, tweetId, user, idx] = pq.top();
            pq.pop();

            result.push_back(tweetId);

            if (idx > 0) {
                auto &prev = tweets[user][idx - 1];
                pq.push({prev.first, prev.second, user, idx - 1});
            }
        }

        return result;
    }
    
    void follow(int followerId, int followeeId) {
        follows[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        if (followerId != followeeId) {
            follows[followerId].erase(followeeId);
        }
    }
};
