#include <stdio.h>

int main() {
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {          // i = row number
        for (j = 1; j <= n; j++) {      // j = column number
            printf("%d", j);
        }
        printf("\n");                   // go to next line
    }
    return 0;
}
