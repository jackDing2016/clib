#include "string.h"

#include <stdlib.h>
#include <string.h>

void newstr_version3(char *c, struct string *dest) {
    int len = strlen(c);
    char *val = calloc(len, sizeof(char));
    strcpy(val, c);
    dest->value = val;
    dest->length = len;
}
struct string newstr_version2(char *c) {
    struct string res;
    (&res)->value = c;
    (&res)->length = strlen(c);
    return res;
}

struct string *newstr(char *c) {
    int len = strlen(c);
    struct string *res = malloc(sizeof(struct string));
    char *val = calloc(len, sizeof(char));
    strcpy(val, c);
    res->value = val;
    res->length = len;
    return res;
}
void writestring(struct string *s, FILE *f) {
    // lenth of string should be written before value of string
    /* printf("000"); */
    fwrite(&(s->length), sizeof(int), 1, f);
    /* printf("aaa"); */
    fwrite(s->value, sizeof(char), s->length, f);
    /* printf("bbb"); */
}
struct string *readstring(FILE *f) {
    struct string *s = malloc(sizeof(struct string));
    fread(&(s->length), sizeof(int), 1, f);
    s->value = calloc(s->length, sizeof(char));
    fread(s->value, sizeof(char), s->length, f);
    return s;
}
