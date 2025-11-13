#include <stdio.h>
#include <ctype.h>

int main() {
    char str[1000];
    int i;
    int letters = 0, digits = 0, special = 0;
    printf("Nhap mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) 
            letters++;
        else if (isdigit(str[i]))
            digits++;
        else if (str[i] != '\n' && str[i] != ' ')
            special++;
    }
    printf("\nSo ky tu la chu cai: %d", letters);
    printf("\nSo ky tu la chu so: %d", digits);
    printf("\nSo ky tu dac biet: %d\n", special);

    return 0;
}

