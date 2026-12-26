class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> b(101), result;
        for (int i = 0; i < bulbs.size(); i++) {
            b[bulbs[i]]++;
        }
        for (int i=0;i<101;i++) {
            if (b[i] % 2 == 1)
                result.push_back(i);
        }
        return result;
    }
};
