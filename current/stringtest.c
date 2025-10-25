#include <stdio.h>
#include <stdlib.h>

#include "string.h"
void newstrtest();

void writestringtest();
void readstringtest();

int main() {
    /* newstrtest(); */
    /* writestringtest(); */
    readstringtest();
}

void newstrtest() {
    /* struct string *s = newstr("monkey"); */
    /* printf("len of %s is %d\n", s->value, s->length); */
    printf("%s\n", newstr("monket")->value);
}

void writestringtest() {
    FILE *f = fopen("data/stringtest.txt", "wb");
    /* struct string *s = newstr("monkey"); */
    /* writestring(s, f); */
    writestring(newstr("monkey"), f);
}
void readstringtest() {
    FILE *f = fopen("data/stringtest.txt", "rb");
    struct string *s = readstring(f);
    printf("string is %s\n", s->value);
}
