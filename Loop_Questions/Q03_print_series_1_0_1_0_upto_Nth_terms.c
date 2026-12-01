#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        if (i > 1) printf(", ");
        printf("%d", (i % 2 == 1) ? 1 : 0);
    }
    printf("\n");
    return 0;
}
