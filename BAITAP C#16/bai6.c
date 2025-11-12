#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Phung Duy Dat 1801@";  
    int count = 0;
	int i;
    printf("Chuoi da khai bao la: \"%s\"\n", str);

    for ( i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
            count++;
        }
    }

    printf("So ky tu la chu cai trong chuoi la: %d\n", count);

    return 0;
}

