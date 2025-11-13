#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Lap trinh C";
    int len = strlen(str);

    printf("Chuoi ban dau: %s\n", str);
    printf("Chuoi dao nguoc: ");

    for (int i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    printf("\n");
    return 0;
}

