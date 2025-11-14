#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "lap trinh ngon ngu C la rat thu vi";  
    char ch;
    int count = 0;
    printf("Chuoi dang su dung: %s\n", str);
    printf("Nhap vao mot ky tu: ");
    scanf("%c", &ch);
    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == ch) {
            count++;
        }
    }
    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", ch, count);

    return 0;
}

