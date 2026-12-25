int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

char* gcdOfStrings(char* str1, char* str2) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);

    // Allocate memory for concatenations
    char* concat1 = malloc(len1 + len2 + 1);
    char* concat2 = malloc(len1 + len2 + 1);

    if (!concat1 || !concat2) return NULL; // malloc failed

    strcpy(concat1, str1);
    strcat(concat1, str2);

    strcpy(concat2, str2);
    strcat(concat2, str1);

    // If concatenations differ, no gcd string
    if (strcmp(concat1, concat2) != 0) {
        free(concat1);
        free(concat2);
        char* empty = malloc(1);
        empty[0] = '\0';
        return empty;
    }

    free(concat1);
    free(concat2);

    // Find gcd of lengths
    int len = gcd(len1, len2);

    // Allocate result string
    char* result = malloc(len + 1);
    strncpy(result, str1, len);
    result[len] = '\0';

    return result;
}
