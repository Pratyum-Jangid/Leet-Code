class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        int n = points.size();
        sort(points.begin(), points.end());
        int ed = points[0][1];
        int ans = 1;
        for(int i=1;i<n;i++){
            if(points[i][0] > ed){
                ed = points[i][1];
                ans++;
                continue;
            }
            ed = min(ed, points[i][1]);
        }
        return ans;
    }
};
