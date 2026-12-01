#include <stdio.h>

int main() {
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (i % 2 == 1) {                // odd row: full line
            for (j = 1; j <= n; j++) {
                printf("*");
            }
        } else {                         // even row: star, spaces, star
            printf("*");
            for (j = 1; j <= n - 2; j++) {
                printf(" ");
            }
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
