#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world";
    char ch;
    int length = strlen(str);
    char result[100];
    int index = 0;

    printf("Chuoi vua khai bao: %s\n", str);
    printf("Nhap vao mot ky tu can xoa: ");
    scanf(" %c", &ch);

    for (int i = 0; i < length; i++) {
        if (str[i] != ch) {
            result[index++] = str[i];
        }
    }
    result[index] = '\0';

    printf("Chuoi sau khi xoa ky tu '%c': %s\n", ch, result);

    return 0;
    //test
}
