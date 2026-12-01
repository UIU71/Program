#include <stdio.h>

int main() {
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = i; j <= 2 * i - 1; j++) {   // start at i, stop at 2i-1
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}
