class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        int n = intervals.size();
        int ed = intervals[0][1];
        int ans = 0;
        for(int i=1;i<n;i++){
            if(intervals[i][0] < ed){
                ans++;
                ed = min(ed, intervals[i][1]);
                continue;
            }
            ed = intervals[i][1];
        }
        return ans;
    }
};
