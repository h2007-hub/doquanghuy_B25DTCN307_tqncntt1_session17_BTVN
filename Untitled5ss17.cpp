#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100];
    int i;

    printf("Nhap chuoi thu nhat: ");
    fgets(s1, sizeof(s1), stdin);

    printf("Nhap chuoi thu hai: ");
    fgets(s2, sizeof(s2), stdin);

    int len1 = strlen(s1);
    if (s1[len1 - 1] == '\n') s1[len1 - 1] = '\0';

    int len2 = strlen(s2);
    if (s2[len2 - 1] == '\n') s2[len2 - 1] = '\0';

    if (strlen(s1) != strlen(s2)) {
        printf("Khac nhau");
        return 0;
    }

    for (i = 0; s1[i] != '\0'; i++) {
        char c1 = s1[i];
        char c2 = s2[i];

        if (c1 >= 'A' && c1 <= 'Z') c1 = c1 + 32;
        if (c2 >= 'A' && c2 <= 'Z') c2 = c2 + 32;

        if (c1 != c2) {
            printf("Khac nhau");
            return 0;
        }
    }

    printf("Giong nhau");

    return 0;
}

