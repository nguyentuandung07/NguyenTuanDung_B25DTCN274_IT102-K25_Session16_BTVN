#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Hello, World!";
    char ch;
    int count = 0;
    int length = strlen(str);

    printf("Chuoi vua khai bao: %s\n", str);
    printf("Nhap vao mot ky tu: ");
    scanf(" %c", &ch);

    for (int i = 0; i < length; i++) {
        if (str[i] == ch) {
            count++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", ch, count);

    return 0;
}