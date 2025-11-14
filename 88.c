#include <stdio.h>
#include <ctype.h>  // dùng toupper()

int main() {
    char str[] = "hello world from c language";

    printf("Chuoi ban dau: %s\n", str);

    // N?u ký t? d?u tiên là ch? cái ? vi?t hoa
    if (str[0] != '\0' && isalpha(str[0])) {
        str[0] = toupper(str[0]);
    }

    // Duy?t các ký t? ti?p theo
    for (int i = 1; str[i] != '\0'; i++) {
        // N?u ký t? hi?n t?i là ch? cái và tru?c nó là d?u cách
        if (str[i - 1] == ' ' && isalpha(str[i])) {
            str[i] = toupper(str[i]);
        }
    }

    printf("Chuoi sau khi viet hoa: %s\n", str);

    return 0;
}

