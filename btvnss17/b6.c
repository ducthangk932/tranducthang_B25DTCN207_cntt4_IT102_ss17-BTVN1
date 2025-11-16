#include <stdio.h>
#include <string.h>

int main() {
    char str[300];
    char maxWord[300];
    int maxLen = 0;
    int i = 0, start = 0, len = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    while (1) {
        if (str[i] != ' ' && str[i] != '\0') {
            if (len == 0) start = i;
            len++;
        } else {
            if (len > maxLen) {
                maxLen = len;
                strncpy(maxWord, str + start, len);
                maxWord[len] = '\0';
            }
            len = 0;
        }

        if (str[i] == '\0')
            break;

        i++;
    }

    printf("Tu dai nhat: %s\n", maxWord);
    printf("Do dai: %d", maxLen);

    return 0;
}

