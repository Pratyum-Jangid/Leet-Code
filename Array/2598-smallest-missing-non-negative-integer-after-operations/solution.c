int findSmallestInteger(int* nums, int numsSize, int value) {
    int* count = calloc(value, sizeof(int));

    for (int i = 0; i < numsSize; i++) {
        int r = ((nums[i] % value) + value) % value;
        count[r]++;
    }

    int m = 0;
    while (1) {
        int r = m % value;
        if (count[r] == 0)
            break;
        count[r]--;
        m++;
    }

    free(count);
    return m;
}
