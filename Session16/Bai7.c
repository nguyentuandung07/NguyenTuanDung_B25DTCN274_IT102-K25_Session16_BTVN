#include <stdio.h>  
#include <string.h>
#include <ctype.h>

int main() {
    char str[] = "Hello my gmail is test123@gmail.com";
    int letterCount = 0;
    int digitCount = 0;
    int specialCharCount = 0;
    int length = strlen(str);

    for (int i = 0; i < length; i++) {
        if (isalpha((unsigned char)str[i])) {
            letterCount++;
        } else if (isdigit((unsigned char)str[i])) {
            digitCount++;
        } else if (!isspace((unsigned char)str[i])) {
            specialCharCount++;
        }
    }
    printf("Chuoi vua khai bao: %s\n", str);
    printf("So ky tu la chu cai: %d\n", letterCount);
    printf("So ky tu la chu so: %d\n", digitCount);
    printf("So ky tu dac biet: %d\n", specialCharCount);
    return 0;
}