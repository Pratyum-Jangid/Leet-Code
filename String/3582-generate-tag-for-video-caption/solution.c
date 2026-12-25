char* generateTag(char* caption) {
    char* tag = (char*)malloc(100 + 1);

    int tagIndex = 0;
    int wordIndex = 0;
    int inWord = 0;

    tag[tagIndex++] = '#';

    for (int i = 0; caption[i] != '\0' && tagIndex < 100; i++) {
        char c = caption[i];

        if (isalpha(c)) {
            if (!inWord) {
                if (wordIndex == 0)
                    tag[tagIndex++] = tolower(c);
                else
                    tag[tagIndex++] = toupper(c);
                inWord = 1;
                wordIndex++;
            } else {
                tag[tagIndex++] = tolower(c);
            }
        } else {
            inWord = 0;
        }
    }
    tag[tagIndex] = '\0';
    return tag;
}
