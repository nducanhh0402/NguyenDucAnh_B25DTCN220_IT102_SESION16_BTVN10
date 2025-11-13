#include <stdio.h>

int main() {
    char s[100], c;
    int i, j;

    printf("Nhap chuoi: ");
    gets(s);

    printf("Nhap ky tu can xoa: ");
    scanf("%c", &c);

    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] == c) {
            for (j = i; s[j] != '\0'; j++) {
                s[j] = s[j + 1];
            }
            i--; // Lui lai 1 de kiem tra sau khi xoa
        }
    }

    printf("Chuoi sau khi xoa: %s", s);
    return 0;
}

