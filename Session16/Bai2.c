#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Hello, World!";
    int length = strlen(str);

    printf("Chuoi vua khai bao: %s\n", str);
    printf("Cac ky tu trong chuoi: ");

    for (int i = 0; i < length; i++) {
        printf("%c", str[i]);
        if (i < length - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}