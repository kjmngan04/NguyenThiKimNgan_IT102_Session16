#include <stdio.h>

int main() {
    char str[] = "Hello World";

    printf("Cac ky tu trong chuoi: ");

    for (int i = 0; str[i] != '\0'; i++) {
        printf("%c ", str[i]);
    }

    return 0;
}

