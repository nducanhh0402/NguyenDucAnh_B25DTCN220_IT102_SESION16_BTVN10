#include <stdio.h>

int main() {
    char s[100];
    int i;

    printf("Nhap chuoi: ");
    gets(s);

    if (s[0] >= 'a' && s[0] <= 'z')
        s[0] = s[0] - 32;

    for (i = 1; s[i] != '\0'; i++) {
        if (s[i - 1] == ' ' && s[i] >= 'a' && s[i] <= 'z')
            s[i] = s[i] - 32;
    }

    printf("Chuoi sau khi viet hoa: %s", s);
    return 0;
}

