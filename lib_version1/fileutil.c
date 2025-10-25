
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char **readline(FILE *f) {
    int maxsizeoflint = 10000;
    /* char **res=malloc(sizeof(char)); */
    char *line = calloc(maxsizeoflint, sizeof(char));
    char *pline = line;
    char **res = malloc(sizeof(*line) * 10000000);
    char **pres = res;
    char c;
    int index = 0;
    while ((c = fgetc(f)) != EOF) {
	if (c == '\n') {
	    *pline = '\0';
	    pline = line;

	    int linelen = strlen(line);
	    /* printf("line is %s,len of line is %d, index is %d\n", line, linelen, */
		   /* index++); */

	    if (linelen > 0) {
		char *lineaddtores = calloc(linelen, sizeof(char));

		strcpy(lineaddtores, line);
		*pres = lineaddtores;
		pres++;
	    }
	} else {
	    *pline = c;
	    pline++;
	}
    };
    return res;
}
