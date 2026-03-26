#include <stdio.h>
#include <string.h>
#include <ctype.h>

char *keywords[] = {"int","float","char","double","if","else","while","for","return","void"};

int is_keyword(char *s) {
    for (int i = 0; i < 10; i++)
        if (strcmp(s, keywords[i]) == 0) return 1;
    return 0;
}

int main() {
    char input[] = "int a = 25 + b * 10;";
    char token[50];
    int i = 0, j;

    while (input[i] != '\0') {
        if (isspace(input[i])) { i++; continue; }

        if (isalpha(input[i])) {
            j = 0;
            while (isalnum(input[i]))
                token[j++] = input[i++];
            token[j] = '\0';

            if (is_keyword(token)) printf("KEYWORD: %s\n", token);
            else printf("IDENTIFIER: %s\n", token);
        }
        else if (isdigit(input[i])) {
            j = 0;
            while (isdigit(input[i]))
                token[j++] = input[i++];
            token[j] = '\0';

            printf("NUMBER: %s\n", token);
        }
        else {
            printf("OPERATOR: %c\n", input[i]);
            i++;
        }
    }
}