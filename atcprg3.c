#include <stdio.h>

int main() {

    char text[] = "Compiler Design Lab\nToken Analysis Program Example";
    int i = 0, words = 0, lines = 1, chars = 0;

    printf("Text:\n%s\n\n", text);

    while (text[i] != '\0') {

        chars++;

        if (text[i] == ' ')
            words++;

        if (text[i] == '\n')
            lines++;

        i++;
    }

    words++; 

    printf("Total Words = %d\n", words);
    printf("Total Lines = %d\n", lines);
    printf("Total Characters = %d\n", chars);

    return 0;
}