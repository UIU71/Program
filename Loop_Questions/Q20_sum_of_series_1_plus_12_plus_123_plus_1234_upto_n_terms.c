#include <stdio.h>

int main(void) {
    int n;
    long long term = 0, sum = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        term = term * 10 + i;
        sum += term;
    }
    printf("%lld\n", sum);
    return 0;
}
