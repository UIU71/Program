#include <stdio.h>

int main() {
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (i == 1 || i == n) {          // first or last row
            for (j = 1; j <= n; j++) {
                printf("Z");
            }
        } else {                         // middle rows
            for (j = 1; j <= n - i; j++) {
                printf(" ");
            }
            printf("Z");
        }
        printf("\n");
    }
    return 0;
}
