#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 1) sum += i;
        else sum -= i;
    }
    printf("Result: %lld\n", sum);
    return 0;
}
