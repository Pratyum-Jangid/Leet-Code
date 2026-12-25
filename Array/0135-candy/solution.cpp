
class Solution {
public:
    int candy(vector<int>& r) {
        int n = r.size();
        int result = n;
        int i = 1;

        while (i < n) {
            if (r[i] == r[i - 1]) {
                i++;
                continue;
            }

            int peak = 0;

            while (i < n && r[i] > r[i - 1]) {
                peak++;
                result += peak;
                i++;
            }

            int down = 0;

            while (i < n && r[i] < r[i - 1]) {
                down++;
                result += down;
                i++;
            }

            result -= min(peak, down);
        }

        return result;
    }
};
