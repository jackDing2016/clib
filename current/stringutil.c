#include "stringutil.h"

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
size_t size(char *c) {
    size_t res = 0;
    while (*c++ != '\0') res++;
    return res;
}
bool isequal(char *a, char *b) {
    if (size(a) != size(b)) return false;
    while ((*a != '\0') && (*b != '\0')) {
	/* printf("code a is %d char a is %c\n", *a, *a); */
	/* printf("code b is %d char b is %c\n", *b, *b); */
	// to set nocasesensitive
	// the reason that get error here is that if the value over 3 digit it
	// would beyond the memroy for char , because of char is 2 digit
	char ca = *a;
	char cb = *b;
	if (*a > 64 && *a < 91) {
	    /* *a = *a + 32; */
	    ca = *a + 32;
	}
	if (*b > 64 && *b < 91) {
	    /* *b = *b + 32; */
	    cb = *b + 32;
	}

	if (ca != cb) {
	    return false;
	} else if (ca == '\0' || cb == '\0') {
	    return false;
	}
	a++;
	b++;
    }
    return true;
}
bool islike(char *searchword, char *wordintext) {
    size_t len = size(searchword);

    size_t witlen = size(wordintext);

    int comparelen = 0;

    bool res = false;

    if (witlen < len) return res;

    if (len < 4)
	return res;
    else if (len >= 4 && len < 7) {
	comparelen = len - 2 + 1;
    } else if (len >= 7) {
	comparelen = len - 4;
    }

    /* printf("comparelen is %d\n", comparelen); */

    /* char *psw=searchword; */
    for (int i = 0; i < comparelen; i++) {
	if (*searchword++ != *wordintext++) {
	    res = false;
	    return res;
	}
    }
    res = true;
    return res;
}
char *itoc(int i) {
    char *c = calloc(32, sizeof(char));
    char *pc = c;
    while (i != 0) {
	int rem = i % 10;
	*pc++ = rem + '0';
	i = i / 10;
    }
    return c;
}
char *concat(char *a, char *b) {
    int lena = strlen(a);
    int lenb = strlen(b);
    int lenc = lena + lenb;
    char *c = calloc(lenc, sizeof(char));
    char *pc = c;
    strcpy(pc, a);
    pc = pc + lena;
    strcpy(pc, b);
    return c;
}

char **splitstr(char *str, const char *delimiter, int *count) {
    char *tempStr = strdup(str);  // Duplicate the string as strtok modifies it
    if (tempStr == NULL) {
	perror("strdup failed");
	return NULL;
    }

    // First pass to count the number of tokens
    *count = 0;
    char *token = strtok(tempStr, delimiter);
    while (token != NULL) {
	(*count)++;
	token = strtok(NULL, delimiter);
    }
    free(tempStr);  // Free the temporary string used for counting

    // Allocate memory for the array of string pointers
    char **result = (char **)malloc(sizeof(char *) * (*count));
    if (result == NULL) {
	perror("malloc failed for result array");
	return NULL;
    }

    // Second pass to populate the array with tokens
    tempStr = strdup(str);  // Duplicate again for tokenizing
    if (tempStr == NULL) {
	perror("strdup failed");
	free(result);
	return NULL;
    }

    int i = 0;
    token = strtok(tempStr, delimiter);
    while (token != NULL) {
	result[i] = strdup(token);  // Duplicate each token
	if (result[i] == NULL) {
	    perror("strdup failed for token");
	    // Clean up previously allocated memory
	    for (int j = 0; j < i; j++) {
		free(result[j]);
	    }
	    free(result);
	    free(tempStr);
	    return NULL;
	}
	i++;
	token = strtok(NULL, delimiter);
    }
    free(tempStr);  // Free the temporary string

    return result;
}
char **split(char *c, char signal) {
    /* char **res = malloc(sizeof(*line) * 10000000); */
    /* char **pres = res; */

    /* char *source = "monkey 2025-10-10"; */
    char *s = calloc(50, sizeof(char));
    strcpy(s, c);
    for (char *p = strtok(s, " "); p != NULL; p = strtok(NULL, " ")) {
	/* puts(p); */
	printf("token is %s\n", p);

	/* char *addtoarr = calloc(100, sizeof(char)); */
	/* strcpy(addtoarr, temp); */
	/* parr = addtoarr; */
	/* parr++; */
    }
}

/**
 *the split which design by yourself exists serious bug, and can not be used
 * in service, but it has great value that can be used to learn memory
 *allocation
 */

/* char **split(char *cc,char signal){ */
/* int maxsizeoflint = 10000; */
/* char *line = calloc(maxsizeoflint, sizeof(char)); */
/* char *pline = line; */
/* char **res = malloc(sizeof(*line) * 10000000); */
/* char **pres = res; */
/* char c; */
/* int index = 0; */
/* while ((c = *cc++) != ';') { */
/* if (c == signal) { */
/* *pline = '\0'; */
/* pline = line; */

/* int linelen = strlen(line); */

/* if (linelen > 0) { */
/* char *lineaddtores = calloc(linelen, sizeof(char)); */

/* strcpy(lineaddtores, line); */
/* *pres = lineaddtores; */
/* pres++; */
/* } */
/* } else { */
/* *pline = c; */
/* pline++; */
/* } */
/* }; */
/* return res; */
/* } */

/* char **split(char *c, char signal) { */
/* char **arr = malloc(sizeof(char *) * 5); */
/* char **arr = calloc(5, sizeof(char *)); */
/* char *parr = *arr; */

/* char d; */
/* char *temp = calloc(100, sizeof(char)); */
/* char *temp = calloc(10000, sizeof(char)); */
/* char *ptemp = temp; */
/* while ((d = *c++) != ';') { */
/* if (d == signal || d == ';') { */
/* *ptemp = '\0'; */
/* ptemp = temp; */
/* printf("element is %s\n", temp); */
/* char *addtoarr = calloc(100, sizeof(char)); */
/* strcpy(addtoarr, temp); */
/* parr = addtoarr; */
/* parr++; */
/* } else { */
/* *ptemp = d; */
/* ptemp++; */
/* } */
/* } */
/* return arr; */
/* } */

/* this function exist huge problem */
/* char **split(char *c, char signal) { */
/* printf("a\n"); */
/* char *ele; */

/* printf("b\n"); */
/* char **res = malloc(sizeof(*ele) * 10000); */

/* printf("c\n"); */
/* char **pres = res; */

/* printf("d\n"); */
/* char *temp = calloc(10000, sizeof(char)); */

/* printf("e\n"); */
/* char *ptemp = temp; */

/* char d; */
/* while ((d = *c++) != EOF) { */

/* while ((d = *c++) != ';') { */
/* printf("e0\n"); */
/* printf("char d is %c\n", d); */
/* if (d == signal) { */
/* printf("e1\n"); */
/* *ptemp = '\0'; */
/* printf("e2\n"); */
/* int len = strlen(temp); */
/* ele = calloc(len, sizeof(char)); */
/* strcpy(ele, temp); */
/* printf("e1\n"); */
/* *pres = ele; */
/* pres++; */
/* ptemp = temp; */
/* } else { */
/* *ptemp = d; */
/* ptemp++; */
/* } */
/* printf("e2\n"); */
/* } */
/* printf("f\n"); */
/* return res; */
/* } */
