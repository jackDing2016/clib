
#include <stdio.h>
#ifndef MYSTRING
#define MYSTRING
struct string {
    char *value;
    int length;
};
#endif
struct string *newstr(char *c);

void writestring(struct string *s, FILE *f);
struct string *readstring(FILE *f);
