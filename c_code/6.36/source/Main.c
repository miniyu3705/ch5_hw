#include <stdio.h>


void stringReverse(const char* s) {
    if (*s == '\0') {
        return;
    }

    stringReverse(s + 1);

    putchar(*s);
}

int main() {
    char myString[] = "Hello World!";

    printf("原始字串: %s\n", myString);
    printf("反向列印結果: ");
    stringReverse(myString);
    printf("\n");

    return 0;
}