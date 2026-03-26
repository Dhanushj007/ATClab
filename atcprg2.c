#include <stdio.h>

int main() {

    char code[] = "int a=10; /* start */ int b=20; // sum";
    int i = 0;

    printf("Original Code:\n%s\n\n", code);
    printf("After Removing Comments:\n");

    while (code[i] != '\0') {

        if (code[i]=='/' && code[i+1]=='*') {
            i += 2;
            while (!(code[i]=='*' && code[i+1]=='/')) {
                i++;
            }
            i += 2;
        }

        else if (code[i]=='/' && code[i+1]=='/') {
            break;
        }

        else {
            printf("%c", code[i]);
            i++;
        }
    }

    return 0;
}