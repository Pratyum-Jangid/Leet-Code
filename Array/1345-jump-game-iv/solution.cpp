
class Solution {
public:
    int minJumps(vector<int>& arr) {
        unordered_map<int, vector<int>> freq;
        int n = arr.size();

        for (int i = 0; i < n; i++) {
            freq[arr[i]].push_back(i);
        }

        queue<pair<int, int>> q;
        vector<bool> visit(n, false);

        q.push({0, 0});
        visit[0] = true;

        while (!q.empty()) {
            auto [idx, steps] = q.front();
            q.pop();

            if (idx == n - 1) {
                return steps;
            }

            if (idx + 1 < n && !visit[idx + 1]) {
                visit[idx + 1] = true;
                q.push({idx + 1, steps + 1});
            }

            if (idx - 1 >= 0 && !visit[idx - 1]) {
                visit[idx - 1] = true;
                q.push({idx - 1, steps + 1});
            }

            if (freq.count(arr[idx])) {
                for (int j : freq[arr[idx]]) {
                    if (!visit[j]) {
                        visit[j] = true;
                        q.push({j, steps + 1});
                    }
                }
                freq.erase(arr[idx]);
            }
        }

        return -1;
    }
};
