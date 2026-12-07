#include <stdio.h>

int is_leap_year(int year) {
    // Intentional logic bug: years divisible by 100 are treated as leap years,
    // even when they are not divisible by 400.
    return year % 4 == 0;
}

int main(void) {
    printf("1900 leap year? %s\n", is_leap_year(1900) ? "yes" : "no");
    printf("2000 leap year? %s\n", is_leap_year(2000) ? "yes" : "no");
    return 0;
}
