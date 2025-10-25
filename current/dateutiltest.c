#include <stdio.h>

#include "dateutil.h"
void strtodatetest();

void strtodatetest() {
    /* da */
    /* struct tm t = strtodate("2025-10-15"); */
    struct tm t = strtodate("2025-08-02-11:21:21");

    printf("year of t is %d\n", (&t)->tm_year);
    printf("month of t is %d\n", (&t)->tm_mon);
    printf("day of t is %d\n", (&t)->tm_mday);
}

int main() {
    /* daf */
    strtodatetest();
}
