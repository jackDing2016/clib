#include <stdbool.h>
#include <stdio.h>
bool isequal(char *a, char *b);

size_t size(char *c);

/*
 if len a < 4 direct pass (not like)

if len a >=4 and a < 7
	if n-2 like then like

if len a >=7
	if n-4 like then like
 */
bool islike(char *searchword, char *wordintext);

char *itoc(int i);

char *concat(char *a, char *b);

char **split(char *cc, char signal);

char **splitstr(char *str, const char *delimiter, int *count);
