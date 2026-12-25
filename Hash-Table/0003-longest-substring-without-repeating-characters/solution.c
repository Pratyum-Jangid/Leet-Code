int max(int a, int b) {
    return (a > b) ? a : b;
}

int lengthOfLongestSubstring(char* s) {
    int n = strlen(s);
    if (n == 0) {
        return 0;
    }

    int maxLength = 0;
    int left = 0;
    bool seen[128] = {false};

    for (int right = 0; right < n; right++) {
        while (seen[s[right]]) {
            seen[s[left]] = false;
            left++;
        }
        seen[s[right]] = true;
        maxLength = max(maxLength, right - left + 1);
    }

    return maxLength;
}
