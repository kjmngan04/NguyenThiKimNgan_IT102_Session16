#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Lap trinh C co ban";
    int count = 0;

    printf("Chuoi da khai bao: %s\n", str);

    // Duy?t chu?i d? d?m s? t?
    for (int i = 0; str[i] != '\0'; i++) {
        // M?t t? b?t d?u khi ký t? hi?n t?i khác ' ' 
        // và ký t? tru?c dó là ' ' (ho?c dây là ký t? d?u tiên)
        if ((i == 0 && str[i] != ' ') ||
            (str[i] != ' ' && str[i - 1] == ' ')) {
            count++;
        }
    }

    printf("So tu trong chuoi: %d\n", count);

    return 0;
}

