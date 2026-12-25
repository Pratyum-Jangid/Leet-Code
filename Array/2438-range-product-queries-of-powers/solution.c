#include <stdio.h>
#include <stdlib.h>

#define MOD 1000000007

int* productQueries(int n, int** queries, int queriesSize, int* queriesColSize, int* returnSize) {
    int powers[32];
    int count = 0;

    // Step 1: Build powers array from set bits of n
    for (int i = 0; i < 31; i++) {
        if (n & (1 << i)) {
            powers[count++] = 1 << i; // store 2^i
        }
    }

    // Step 2: Allocate answer array
    int* ans = malloc(sizeof(int) * queriesSize);
    *returnSize = queriesSize;

    // Step 3: Answer each query
    for (int q = 0; q < queriesSize; q++) {
        int l = queries[q][0];
        int r = queries[q][1];
        long long prod = 1;

        for (int i = l; i <= r; i++) {
            prod = (prod * powers[i]) % MOD;
        }

        ans[q] = (int)prod;
    }

    return ans;
}
