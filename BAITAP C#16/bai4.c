#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "PhungDuyDat";  
    char findstr, i;                    
    int count = 0;              

    printf("Chuoi da khai bao la: %s\n", str);
    printf("Nhap vao mot ky tu bat ky: ");
    scanf("%c", &findstr);

    
    for (i = 0; i < strlen(str); i++) {
        if (str[i] == findstr) {
            count++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", findstr, count);

    return 0;
}

