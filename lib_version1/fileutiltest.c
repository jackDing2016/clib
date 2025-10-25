#include <stdio.h>

#include "fileutil.h"

void readlinetest();

int main() {
    /* aa */
    readlinetest();
}

void readlinetest() {
    /* FILE *f = fopen("test/readlinetest.txt", "rb"); */
    FILE *f = fopen("/home/jack/wordhistory.txt", "rb");
    char **res = readline(f);

    char *line;
    while ((line = *res++) != NULL) {
	printf("line is %s\n", line);
    }

    /* for (int i = 0; i < 5; i++) { */
    /* printf("line is %s\n", *(res + i)); */
    /* } */
}
