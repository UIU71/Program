#include <stdio.h>

int main() {
    int n, i, j, mid;
    scanf("%d", &n);
    mid = (n + 1) / 2;                  // middle row

    for (i = 1; i <= mid; i++) {        // TOP half (with middle row)
        for (j = 1; j <= mid - i; j++) {
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }
    for (i = mid - 1; i >= 1; i--) {    // BOTTOM half (go back up)
        for (j = 1; j <= mid - i; j++) {
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
