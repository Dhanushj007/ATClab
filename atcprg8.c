#include <stdio.h>
#include <string.h>

int main(){
    char str[] = "if(a>b){a=a+1;}";

    if(strstr(str,"if"))
        printf("IF statement detected");
    else if(strstr(str,"while"))
        printf("WHILE statement detected");
    else
        printf("Other statement");

    return 0;
}