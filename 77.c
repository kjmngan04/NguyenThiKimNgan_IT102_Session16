#include <stdio.h>
#include <ctype.h>   // dùng isalpha(), isdigit()

int main() {
    char str[] = "Lap trinh C 2025! @AI#";
    int letters = 0, digits = 0, special = 0;

    printf("Chuoi da khai bao: %s\n", str);

    // Duy?t chu?i d? phân lo?i ký t?
    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {
            letters++;             // là ch? cái
        } else if (isdigit(str[i])) {
            digits++;              // là ch? s?
        } else if (str[i] != ' ') {
            special++;             // là ký t? d?c bi?t (không tính d?u cách)
        }
    }

    printf("So ky tu la chu cai: %d\n", letters);
    printf("So ky tu la chu so: %d\n", digits);
    printf("So ky tu dac biet: %d\n", special);

    return 0;
}

