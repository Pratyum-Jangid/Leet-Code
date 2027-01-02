class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int l = 0, n = letters.size();
        int r = n - 1;

        while (l <= r) {
            int mid = l + (r-l)/2;

            if (letters[mid] <= target)
                l = mid + 1;
            else
                r = mid - 1;
        }

        return letters[l % n];
    }
};
