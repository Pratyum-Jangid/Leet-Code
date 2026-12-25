bool scoreBalance(char* s) {
    int total = 0;
    int n = strlen(s);
    int score[n];

    // Compute total score
    for (int i = 0; i < n; i++) {
        total += (s[i] - 'a' + 1);
        score[i] = total;
    }
    int max = score[n-1]/2;
    if(score[n-1]%2 != 0) return false;
    for (int i=0;i<n;i++){
        if(max == score[i]){
            return true;
        }
    }
    return false;
}
