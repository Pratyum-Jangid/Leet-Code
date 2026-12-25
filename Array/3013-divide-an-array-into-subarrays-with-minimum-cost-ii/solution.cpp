#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    multiset<int> small, big;
    long long sum = 0;
    int need;

    void balance() {

        while ((int)small.size() > need) {

            multiset<int>::iterator it = prev(small.end());
            int x = *it;

            small.erase(it);
            sum -= x;

            big.insert(x);
        }

        while ((int)small.size() < need && !big.empty()) {

            multiset<int>::iterator it = big.begin();
            int x = *it;

            big.erase(it);

            small.insert(x);
            sum += x;
        }
    }

    void add(int x) {

        if ((int)small.size() < need) {

            small.insert(x);
            sum += x;
        }
        else if (!small.empty() && x < *prev(small.end())) {

            multiset<int>::iterator it = prev(small.end());
            int y = *it;

            small.erase(it);
            sum -= y;

            big.insert(y);

            small.insert(x);
            sum += x;
        }
        else {
            big.insert(x);
        }

        balance();
    }

    void removeNum(int x) {

        multiset<int>::iterator it1 = small.find(x);

        if (it1 != small.end()) {

            small.erase(it1);
            sum -= x;
        }
        else {

            multiset<int>::iterator it2 = big.find(x);
            big.erase(it2);
        }

        balance();
    }

    long long minimumCost(vector<int>& nums, int k, int dist) {

        int n = nums.size();

        long long base = nums[0];
        need = k - 1;

        int right = min(n - 1, dist + 1);

        for (int i = 1; i <= right; i++) {
            add(nums[i]);
        }

        long long ans = LLONG_MAX;

        for (int left = 1; left < n; left++) {

            if ((int)small.size() == need) {
                ans = min(ans, base + sum);
            }

            removeNum(nums[left]);

            int next = left + dist + 1;

            if (next < n) {
                add(nums[next]);
            }
        }

        return ans;
    }
};
