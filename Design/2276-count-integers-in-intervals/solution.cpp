
class CountIntervals {
private:
    map<int, int> intervals;
    int ct = 0;

public:
    CountIntervals() {}

    void add(int left, int right) {
        auto it = intervals.lower_bound(left);

        if (it != intervals.begin()) {
            auto prev = std::prev(it);

            if (prev->second >= left) {
                it = prev;
            }
        }

        while (it != intervals.end() && it->first <= right) {
            if (it->second < left) {
                ++it;
                continue;
            }

            left = min(left, it->first);
            right = max(right, it->second);

            ct -= it->second - it->first + 1;

            it = intervals.erase(it);
        }

        intervals[left] = right;
        ct += right - left + 1;
    }

    int count() {
        return ct;
    }
};


/**
 * Your CountIntervals object will be instantiated and called as such:
 * CountIntervals* obj = new CountIntervals();
 * obj->add(left,right);
 * int param_2 = obj->count();
 */
