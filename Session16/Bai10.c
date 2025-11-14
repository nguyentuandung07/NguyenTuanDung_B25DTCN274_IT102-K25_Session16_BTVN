#include <stdio.h>
#include <string.h>
#define MAX 100

int main() {
    char str[] = "bcdac";
    int length = strlen(str);
    int count[MAX] = {0};

    for (int i = 0; i < length; i++) {
        count[(unsigned char)str[i]]++;
    }

    printf("Chuoi vua khai bao: %s\n", str);
    printf("Tan suat xuat hien cua tung ky tu:\n");
    for (int i = 0; i < MAX; i++) {
        if (count[i] > 0) {
            printf("%c: %d\n", i, count[i]);
        }
    }

    return 0;
    //test
}
