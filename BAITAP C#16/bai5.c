#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Hello world this is C language";  
    int count = 0;
    int inWord = 0;  
	int i;
    printf("Chuoi da khai bao la: \"%s\"\n", str);

    for ( i = 0; i < strlen(str); i++) {
        if (str[i] != ' ' && inWord == 0) {
            inWord = 1;   
            count++;     
        } else if (str[i] == ' ') {
            inWord = 0;   
        }
    }

    printf("So tu trong chuoi la: %d\n", count);

    return 0;
}

