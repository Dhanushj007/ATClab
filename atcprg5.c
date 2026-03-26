#include <stdio.h>

int main() {

    int a = 50, b = 10;
    char op1 = '+', op2 = '*';

    int result1, result2;

    printf("Values: a = %d, b = %d\n\n", a, b);

    result1 = a + b;
    result2 = a * b;

    printf("Addition Result = %d\n", result1);
    printf("Multiplication Result = %d\n", result2);

    printf("\nComplex Expression:\n");
    int final = (a + b) * (a - b);

    printf("(a + b) * (a - b) = %d\n", final);

    return 0;
}