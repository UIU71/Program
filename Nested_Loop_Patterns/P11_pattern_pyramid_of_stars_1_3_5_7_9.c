#include <stdio.h>

int main() {
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++) {       // job 1: spaces
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++) {   // job 2: stars (1, 3, 5, ...)
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
