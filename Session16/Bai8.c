#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[] = "hello world";
    int length = strlen(str);

    if (isalpha((unsigned char)str[0])) {
        str[0] = toupper((unsigned char)str[0]);
    }

    for (int i = 1; i < length; i++) {
        if (str[i - 1] == ' ' && isalpha((unsigned char)str[i])) {
            str[i] = toupper((unsigned char)str[i]);
        }
    }

    printf("Chuoi sau khi viet hoa chu cai dau cua cac tu: %s\n", str);

    return 0;
}