#include <stdio.h>

int main() {
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = i; j <= i + n - 1; j++) {   // start at i, print n numbers
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}
