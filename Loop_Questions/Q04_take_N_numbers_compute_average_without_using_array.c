#include <stdio.h>

int main(void) {
    int n;
    double x, sum = 0.0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        scanf("%lf", &x);
        sum += x;
    }
    if (n > 0)
        printf("AVG of %d inputs: %f\n", n, sum / n);
    else
        printf("Number of inputs must be positive.\n");
    return 0;
}
