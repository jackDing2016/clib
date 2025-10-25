#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#include <time.h>

#include "fileutil.h"
#include "stringutil.h"
bool isliketest(char *searchword, char *wordintext);
bool isequaltest(char *a, char *b);
void itoctest();
void concattest();

void splittest();
void splitlooptest();
void splitstrtest();
int main() {
    /* bool res = isliketest("inform", "information"); */
    /* bool res = isequaltest("serious", "SerIous"); */
    /* printf("res is %d\n", res); */
    /* itoctest(); */
    /* concattest(); */
    splittest();
    /* splitlooptest(); */
    splitstrtest();
}

void splitstrtest(){
    /* splitstr() */
}

// why always has a value of is??????
void splittest() {
    /* char *c = "veer 2025-10-20-00:52:14"; */
    /* char **res = split(c, ' '); */

    FILE *f = fopen("/home/jack/wordhistory.txt", "rb");

    char **linearr = readline(f);
    char *line;
    while ((line = *linearr++) != NULL) {
	/* split(line, ' '); */
	printf("line is %s\n", line);
    }

    /* char *ele; */
    /* while ((ele = *res++) != NULL) { */
    /* printf("ele is %s\n", ele); */
    /* } */

    /* char *word = *res++; */
    /* char *datestr = *res; */

    /* printf("word is %s, datestr is %s\n", word, datestr); */

    /* for (int i = 0; i < 5; i++) { */
    /* printf("%s\n", *(res + i)); */
    /* } */
}

void splitlooptest() {
    for (int i = 0; i < 99999; i++) {
	splittest();
    }
}

void concattest() {
    char *a = "aaa";
    char *b = "tt";
    char *c = concat(a, b);
    printf("c is %s\n", c);
}
void itoctest() {
    /* char *c = itoc(556564); */
    time_t t = time(NULL);
    char *c = itoc(t);
    printf("c is %s\n", c);
    /* printf("len is %ld\n", strlen(c)); */
}

bool isliketest(char *searchword, char *wordintext) {
    bool like = islike(searchword, wordintext);
    return like;
}

bool isequaltest(char *a, char *b) {
    bool res = isequal(a, b);
    return res;
}

