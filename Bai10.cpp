#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int freq[256] = {0}; //mang lu so lan xuat hien cua moi ki tu ASCII
    int i;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; 

    for (i = 0; str[i] != '\0'; i++) {
        freq[(unsigned char)str[i]]++;
    }

    printf("\nCac ky tu va so lan xuat hien:\n");
    for (i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            printf("'%c' : %d\n", i, freq[i]);
        }
    }

    return 0;
}

