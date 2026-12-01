#include <stdio.h>

int main(void) {
    double x, term, sum = 0;
    int i, sign = 1;
    scanf("%lf", &x);
    term = x;                                  // first term: x
    for (i = 1; i <= 19; i = i + 2) {
        sum = sum + sign * term;               // add or subtract the term
        sign = -sign;                          // flip sign: +1, -1, +1, -1 ...
        term = term * x * x / ((i + 1) * (i + 2));  // next term
    }
    printf("%.3f\n", sum);
    return 0;
}
