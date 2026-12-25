class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        vector<int> result;
        string digits = "123456789";

        for (int len = 2; len <= 9; len++) {
            for (int i = 0; i + len <= 9; i++) {
                int num = stoi(digits.substr(i, len));

                if (num >= low && num <= high)
                    result.push_back(num);
            }
        }

        sort(result.begin(), result.end());
        return result;
    }
};
