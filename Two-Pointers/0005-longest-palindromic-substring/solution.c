void expandAroundCenter(const char* s, int left, int right, int* start, int* maxLen) {
    int len = strlen(s);
    while (left >= 0 && right < len && s[left] == s[right]) {
        left--;
        right++;
    }
    // Adjust back to last matching indices
    int newLen = right - left - 1;
    if (newLen > *maxLen) {
        *start = left + 1;
        *maxLen = newLen;
    }
}

char* longestPalindrome(char* s) {
    int start = 0, maxLen = 0;
    int len = strlen(s);
    
    for (int i = 0; i < len; i++) {
        // Odd-length
        expandAroundCenter(s, i, i, &start, &maxLen);
        // Even-length
        expandAroundCenter(s, i, i + 1, &start, &maxLen);
    }

    // Allocate memory for the result
    char* result = (char*)malloc((maxLen + 1) * sizeof(char));
    strncpy(result, s + start, maxLen);
    result[maxLen] = '\0';  // null-terminate the string
    return result;
}
