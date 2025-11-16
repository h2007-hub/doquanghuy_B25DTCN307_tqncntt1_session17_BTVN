#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    char currentWord[100];
    char longestWord[100] = "";
    int i = 0, j = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);
    if (str[len - 1] == '\n') str[len - 1] = '\0';

    while (1) {
        if (str[i] != ' ' && str[i] != '\0') {
            currentWord[j] = str[i];
            j++;
        } else {
            currentWord[j] = '\0';

            if (strlen(currentWord) > strlen(longestWord)) {
                strcpy(longestWord, currentWord);
            }

            j = 0; 
        }

        if (str[i] == '\0') break;

        i++;
    }

    printf("Tu dai nhat: %s\n", longestWord);
    printf("Do dai: %d", (int)strlen(longestWord));

    return 0;
}

