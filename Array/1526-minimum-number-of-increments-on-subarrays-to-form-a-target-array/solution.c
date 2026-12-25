int add(int arr[], int l, int r, int z, int tar[]){
    if(l >= r) return 0;
    int sum = 0;
    for (int i = l; i < r; i++) {
        if (arr[i] == tar[i]) {
            sum += add(arr, l, i, 0, tar);     // left part
            sum += add(arr, i + 1, r, 0, tar); // right part
            return sum + z;
        }
    }

    for (int j = l; j < r; j++) {
        arr[j]++;
    }
    z++;

    return sum + add(arr, l, r, z, tar);
}

int minNumberOperations(int* target, int targetSize) {
    if (targetSize == 0) return 0;
    int ops = target[0];
    for (int i = 1; i < targetSize; i++) {
        if (target[i] > target[i - 1])
            ops += target[i] - target[i - 1];
    }
    return ops;
}
