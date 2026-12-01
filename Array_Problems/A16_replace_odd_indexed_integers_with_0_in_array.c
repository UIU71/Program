#include <stdio.h>

int main() {
    int n;
    int A[100];
    int i;

    // Step 1: read n
    scanf("%d", &n);

    // Step 2: read n positive integers into array A
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    // Step 3: check every INDEX
    for (i = 0; i < n; i++) {
        // odd indexes are 1, 3, 5, ... (remainder 1 when divided by 2)
        if (i % 2 == 1) {
            A[i] = 0;
        }
    }

    // Step 4: show all elements of array A
    for (i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
    return 0;
}
