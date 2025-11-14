#include <stdio.h>
#include <ctype.h>   // dùng isalpha()

int main() {
    char str[] = "Lap trinh C 2025!";
    int count = 0;

    printf("Chuoi da khai bao: %s\n", str);

    // Duy?t t?ng ký t? trong chu?i
    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {   // ki?m tra có ph?i ch? cái không
            count++;
        }
    }

    printf("So ky tu la chu cai trong chuoi: %d\n", count);

    return 0;
}

