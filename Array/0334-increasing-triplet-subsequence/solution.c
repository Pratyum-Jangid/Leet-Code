#include <stdbool.h>
#include <limits.h>

bool increasingTriplet(int* nums, int numsSize) {
    int first = INT_MAX, second = INT_MAX;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] <= first) {
            first = nums[i];           // smallest so far
        } else if (nums[i] <= second) {
            second = nums[i];          // second smallest
        } else {
            return true;               // found third bigger than first & second
        }
    }
    return false;
}
