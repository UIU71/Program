#include <stdio.h>

int main(void) {
    int x, y;
    long long result = 1;
    scanf("%d %d", &x, &y);
    if (x < 0 || y < 0) {
        printf("Enter non-negative integers.\n");
        return 0;
    }
    for (int i = 1; i <= y; i++) {
        result *= x;
    }
    printf("%lld\n", result);
    return 0;
}
