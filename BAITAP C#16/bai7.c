
#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Phung Duy Dat 1801@";  
    int count = 0, digits = 0, special = 0;
	int i;
    printf("Chuoi da khai bao la: \"%s\"\n", str);

    for ( i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
            count++;
        }else if (str[i] >= '0' && str[i] <= '9') {
            digits++;   
        } else {
            special++;  
        }
    }

    printf("So ky tu la chu cai trong chuoi la: %d\n", count);
    printf("So ky tu la chu so trong chuoi la: %d\n", digits);
    printf("So ky tu la ki hieu dac biet trong chuoi la: %d\n", special);

    return 0;
}
