#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        sum += (long long)i * i * (i + 1);
    }
    printf("Result: %lld\n", sum);
    return 0;
}
