#include <stdio.h>
#include <ctype.h>

int main() {
    char str[] = "hello world";
    if (isalpha(str[0])) {
        str[0] = toupper(str[0]);
    }
    for (int i = 1; str[i] != '\0'; i++) {
        if (str[i-1] == ' ' && isalpha(str[i])) {
            str[i] = toupper(str[i]);
        }
    }

    printf("Ket qua: %s\n", str);

    return 0;
}

