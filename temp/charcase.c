#include <stdio.h>
#include <stdlib.h>

int main() {
    /* char a='a'; */

    char *b = malloc(sizeof(char));

    *b = 'Z';
    printf("char b is %c\n", *b);
    *b = *b + 32;
    printf("char b is %c\n", *b);
}
