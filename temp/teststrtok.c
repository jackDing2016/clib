#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *source = "monkey 2025-10-10";
    char *s = calloc(50, sizeof(char));
    strcpy(s, source);
    for (char *p = strtok(s, " "); p != NULL; p = strtok(NULL, " ")) {
	puts(p);
	/* printf("token is %s\n", p); */
    }

    /* char* source = "Geeks-for-Geeks"; */
    /* char* str = calloc(16, sizeof(char)); */
    /* strcpy(str, source); */

    /* // Returns first token */
    /* char* token = strtok(str, " - "); */

    /* // Keep printing tokens while one of the */
    /* // delimiters present in str[]. */
    /* while (token != NULL) { */
    /* printf(" % s\n", token); */
    /* token = strtok(NULL, " - "); */
    /* } */

    /* return 0; */
}
