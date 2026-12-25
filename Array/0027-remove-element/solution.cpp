class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int i = 0, j = n - 1;

        while (i <= j) {
            while (i <= j && nums[i] != val) i++;
            while (i <= j && nums[j] == val) j--;
            if (i < j) {
                swap(nums[i], nums[j]);
                i++;
                j--;
            }
        }
        return i;
    }
};
