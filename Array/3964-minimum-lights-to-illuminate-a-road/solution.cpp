
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size(), counter = 0;
        vector<int> vis(n, -1);

        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int ind = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                vis[ind] = max(vis[ind], r);
            }
        }

        int right = -1;

        for(int i = 0; i < n; i++) {
            right = max(right, vis[i]);

            if(i > right) {
                counter++;
                right = min(n - 1, i + 2);
            }
        }

        return counter;
    }
};
