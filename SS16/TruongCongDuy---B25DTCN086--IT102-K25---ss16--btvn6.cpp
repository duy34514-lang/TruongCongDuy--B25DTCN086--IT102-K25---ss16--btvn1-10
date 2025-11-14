#include <stdio.h>
#include <ctype.h>  

int main() {
    char str[] = "Lap trinh C 123 !!! rat thu vi";  
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {   
            count++;
        }
    }
    printf("Chuoi: %s\n", str);
    printf("So ky tu la chu cai: %d\n", count);

    return 0;
}

