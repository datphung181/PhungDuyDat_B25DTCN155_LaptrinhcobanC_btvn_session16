#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "PhungDuyDat"; 
    int i;
	printf("Cac ky tu trong chuoi la:\n");
    for ( i = 0; i < strlen(str); i++) {
        printf("%c ", str[i]);  
    }

    return 0;
}

