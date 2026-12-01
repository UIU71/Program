#include <stdio.h>

int main() {
    int n, i, j, mid, k;
    scanf("%d", &n);
    mid = (n + 1) / 2;                   // middle row / column

    for (i = 1; i <= n; i++) {
        if (i <= mid) {
            k = i;                       // top half
        } else {
            k = n - i + 1;               // bottom half (mirror)
        }
        for (j = 1; j <= n; j++) {
            if (k == mid || j == mid || j == mid - k + 1 || j == mid + k - 1) {
                printf("$");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
