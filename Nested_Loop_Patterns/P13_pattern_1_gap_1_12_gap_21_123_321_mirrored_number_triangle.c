#include <stdio.h>

int main() {
    int n, i, j, start;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {                  // left part: 1 .. i
            printf("%d", j);
        }
        for (j = 1; j <= 2 * (n - i) - 1; j++) {    // middle: spaces
            printf(" ");
        }
        start = i;
        if (i == n) {                               // last row: do not repeat
            start = i - 1;                          // the biggest number
        }
        for (j = start; j >= 1; j--) {              // right part: start .. 1
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}
