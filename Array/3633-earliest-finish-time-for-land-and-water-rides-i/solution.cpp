class Solution {
public:
    int earliestFinishTime(vector<int>& landStartTime,
                           vector<int>& landDuration,
                           vector<int>& waterStartTime,
                           vector<int>& waterDuration) {

        int m = landStartTime.size();
        int n = waterStartTime.size();

        int ans = INT_MAX;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                // Land -> Water
                int finishLW =
                    max(landStartTime[i] + landDuration[i],
                        waterStartTime[j])
                    + waterDuration[j];

                // Water -> Land
                int finishWL =
                    max(waterStartTime[j] + waterDuration[j],
                        landStartTime[i])
                    + landDuration[i];

                ans = min(ans, min(finishLW, finishWL));
            }
        }

        return ans;
    }
};
