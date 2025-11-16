#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char c;
    int i, j = 0;

    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);
    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    printf("Nhap ky tu can xoa: ");
    scanf("%c", &c);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != c) {
            str[j] = str[i];
            j++;
        }
    }

    str[j] = '\0'; 

    printf("Chuoi sau khi xoa: %s", str);

    return 0;
}

