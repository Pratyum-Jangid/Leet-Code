class Solution {
public:
    int minimumOperations(vector<int>& nums, int start, int goal) {
        queue<pair<int, int>> q; // {current value, steps}
        vector<bool> visited(1001, false);

        q.push({start, 0});
        visited[start] = true;

        while (!q.empty()) {
            auto [x, steps] = q.front();
            q.pop();

            for (int num : nums) {
                vector<int> nextVals = {x + num, x - num, x ^ num};

                for (int nx : nextVals) {
                    if (nx == goal) {
                        return steps + 1;
                    }

                    if (nx >= 0 && nx <= 1000 && !visited[nx]) {
                        visited[nx] = true;
                        q.push({nx, steps + 1});
                    }
                }
            }
        }

        return -1;
    }
};
