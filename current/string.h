
#include <stdio.h>
#ifndef MYSTRING
#define MYSTRING
struct string {
    char *value;
    int length;
};
#endif
struct string newstr(char *sourceaddress, char *newstraddress);

/* void writestring(struct string *s, FILE *f); */
/* struct string *readstring(FILE *f); */
