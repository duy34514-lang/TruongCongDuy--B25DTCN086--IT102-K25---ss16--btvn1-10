#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world"; 
    int count = 0;
    printf("Chuoi: %s\n", str);
    if (str[0] != ' ' && str[0] != '\0') {
        count = 1;
    }
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' && str[i+1] != ' ' && str[i+1] != '\0') {
            count++;
        }
    }
    printf("So tu trong chuoi: %d\n", count);

    return 0;
}

