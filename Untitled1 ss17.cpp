#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, j, isPalindrome = 1;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    // Xoa dau xuong dong neu co
    int len = strlen(str);
    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--;
    }

    // So sanh tu 2 dau
    i = 0;
    j = len - 1;

    while (i < j) {
        if (str[i] != str[j]) {
            isPalindrome = 0;
            break;
        }
        i++;
        j--;
    }

    if (isPalindrome == 1) {
        printf("La palindrome");
    } else {
        printf("Khong phai palindrome");
    }

    return 0;
}

