#include <stdio.h>

int main(void) {
    int n;
    unsigned long long a = 1, b = 1, next;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        if (i > 1) printf(", ");
        if (i <= 2) {
            printf("1");
        } else {
            next = a + b;
            printf("%llu", next);
            a = b;
            b = next;
        }
    }
    printf("\n");
    return 0;
}
