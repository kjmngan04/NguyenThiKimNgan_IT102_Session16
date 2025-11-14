#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Nhap vao mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);

    // Lo?i b? ký t? xu?ng dòng '\n' n?u có
    size_t len = strlen(str);
    if (str[len - 1] == '\n') {
        str[len - 1] = '\0';
        len--; // c?p nh?t l?i d? dài
    }

    printf("Chuoi vua nhap: %s\n", str);
    printf("Do dai cua chuoi: %zu\n", len);

    return 0;
}

