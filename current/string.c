#include "string.h"

#include <stdlib.h>
#include <string.h>


struct string newstr(char *sourceaddress, char *newstraddress){
    strcpy(newstraddress,sourceaddress);
    

}

/* struct string *newstr(char *c) { */
/*     int len = strlen(c); */
/*     struct string *res = malloc(sizeof(struct string)); */
/*     char *val = calloc(len, sizeof(char)); */
/*     strcpy(val, c); */
/*     res->value = val; */
/*     res->length = len; */
/*     return res; */
/* } */
/* void writestring(struct string *s, FILE *f) { */
/*     // lenth of string should be written before value of string */
/*     fwrite(&(s->length), sizeof(int), 1, f); */
/*     fwrite(s->value, sizeof(char), s->length, f); */
/* } */
/* struct string *readstring(FILE *f) { */
/*     struct string *s = malloc(sizeof(struct string)); */
/*     fread(&(s->length), sizeof(int), 1, f); */
/*     s->value = calloc(s->length, sizeof(char)); */
/*     fread(s->value, sizeof(char), s->length, f); */
/*     return s; */
/* } */
