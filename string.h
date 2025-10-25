
#include <stdio.h>
#ifndef MYSTRING
#define MYSTRING
struct string {
    char *value;
    int length;
};
#endif
struct string *newstr(char *c);

struct string newstr_version2(char *c);

void newstr_version3(char *c, struct string *dest);

void writestring(struct string *s, FILE *f);
struct string *readstring(FILE *f);
