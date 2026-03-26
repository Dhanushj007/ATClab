#include <stdio.h>
#include <string.h>

int main() {

    char email[] = "student_2024@gmail.com";
    int i, at = 0, dot = 0;

    printf("Email: %s\n\n", email);

    for (i = 0; email[i] != '\0'; i++) {

        if (email[i] == '@')
            at++;

        if (email[i] == '.')
            dot++;
    }

    if (at == 1 && dot >= 1 && email[0] != '@') {
        printf("Valid Email Address\n");
    }
    else {
        printf("Invalid Email Address\n");
    }

    return 0;
}