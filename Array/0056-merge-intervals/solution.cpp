class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> result;
        int start = intervals[0][0], finish = intervals[0][1];
        for(int i=1;i<intervals.size();i++){
            if(intervals[i][0]<=finish) finish = max(finish,intervals[i][1]);
            else{
                vector<int>r(2);
                r[0] = start;
                r[1] = finish;
                start = intervals[i][0];
                finish = intervals[i][1];
                result.push_back(r);
            }
        }
        vector<int>r(2);
        r[0] = start;
        r[1] = finish;
        result.push_back(r);
        return result;
    }
};
