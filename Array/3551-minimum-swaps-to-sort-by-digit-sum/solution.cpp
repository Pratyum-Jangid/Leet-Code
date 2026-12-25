class Solution {
public:
    int sum(int a){
        int s = 0;
        while(a){
            s += a%10;
            a = a/10;
        }

        return s;
    }

    int minSwaps(vector<int>& nums) {
        int n = nums.size();
        vector<pair<int, int>> arr(n);

        for (int i = 0; i < n; i++) {
            arr[i] = {sum(nums[i]), nums[i]};
        }
        vector<pair<int, int>> sorted = arr;
        sort(sorted.begin(), sorted.end());

        unordered_map<int, int> target;
        for (int i = 0; i < n; i++) {
            target[sorted[i].second] = i;
        }

        vector<bool> visited(n, false);
        int swaps = 0;

        for (int i = 0; i < n; i++) {
            if (visited[i] || target[nums[i]] == i)
                continue;

            int j = i;
            int cycleSize = 0;

            while (!visited[j]) {
                visited[j] = true;
                j = target[nums[j]];
                cycleSize++;
            }

            swaps += cycleSize - 1;
        }

        return swaps;
    }
};
