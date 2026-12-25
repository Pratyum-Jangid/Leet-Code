int findTheLongestBalancedSubstring(char* s) {
    int maxLen = 0;
    int i = 0;

    while (s[i] != '\0') {
        int zeroCount = 0, oneCount = 0;

        // Count consecutive 0s
        while (s[i] == '0') {
            zeroCount++;
            i++;
        }

        // Count consecutive 1s immediately after 0s
        int j = i;
        while (s[j] == '1') {
            oneCount++;
            j++;
        }

        int currentLen = 2 * (zeroCount < oneCount ? zeroCount : oneCount);
        if (currentLen > maxLen)
            maxLen = currentLen;

        i = j;  // Move to next block
    }

    return maxLen;
}
