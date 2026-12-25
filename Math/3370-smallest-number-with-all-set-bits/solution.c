
int smallestNumber(int n) {
    int a = log2(n);
    a++;
    return pow(2,a)-1;
}
