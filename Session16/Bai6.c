#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[] = "Hello, World! 123";
    int count = 0;
    int length = strlen(str);

    for (int i = 0; i < length; i++) {
        if (isalpha((unsigned char)str[i])) {
            count++;
        }
    }

    printf("Chuoi vua khai bao: %s\n", str);
    printf("So ky tu la chu cai trong chuoi: %d\n", count);

    return 0;
}