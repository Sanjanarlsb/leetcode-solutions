
char* longestCommonPrefix(char** strs, int strsSize) {

    static char prefix[201];

    int i, j;

    for (i = 0; strs[0][i] != '\0'; i++) {

        char ch = strs[0][i];

        for (j = 1; j < strsSize; j++) {

            if (strs[j][i] == '\0' || strs[j][i] != ch) {

                prefix[i] = '\0';

                return prefix;
            }
        }

        prefix[i] = ch;
    }

    prefix[i] = '\0';

    return prefix;
}
