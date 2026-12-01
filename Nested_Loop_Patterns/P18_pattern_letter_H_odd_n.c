#include <stdio.h>

int main() {
    int n, i, j, mid;
    scanf("%d", &n);
    mid = (n + 1) / 2;                   // middle row

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            if (j == 1 || j == n || i == mid) {
                printf("H ");            // H and a space
            } else {
                printf("  ");            // two spaces
            }
        }
        printf("\n");
    }
    return 0;
}
