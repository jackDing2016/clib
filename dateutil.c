
#include <stdlib.h>
#include <time.h>

#include "stringutil.h"
struct tm strtodate(char *datestr) {
    /* int *count = 0; */
    int *count = malloc(sizeof(int));
    char **res = splitstr(datestr, "-", count);
    // The step must be done,otherwist it will have critical error
    printf("count is %d\n", *count);
    /* free(count); */

    /* int year = atoi(*res) - 1900; */
    int year = atoi(*res);
    int month = atoi(*(res + 1)) - 1;
    int day = atoi(*(res + 2));
    // very critical step
    /* char *pres=*res; */
    /* free(*(res + 2)); */
    /* free(*(res + 1)); */
    /* free(*res); */
    for (int i = 0; i < *count; i++) {
	free(res[i]);
    }
    free(res);
    free(count);
    /* free(*res); */
    /* free(res + 1); */
    /* free(res + 2); */
    /* free(res[0]); */
    struct tm tm;
    (&tm)->tm_year = year;
    (&tm)->tm_mon = month;
    (&tm)->tm_mday = day;
    return tm;
}
