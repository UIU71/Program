#include <stdio.h>

int main() {
    int n;
    int A[100];
    int B[100];
    int i;

    // Step 1: read n
    scanf("%d", &n);

    // Step 2: read n numbers into array A
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    // Step 3: copy A into B in reverse order
    // B[0] gets the last element of A, B[1] gets the second last, ...
    for (i = 0; i < n; i++) {
        B[i] = A[n - 1 - i];
    }

    // Step 4: show array A
    printf("Array A : ");
    for (i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");

    // Step 5: show array B
    printf("Array B : ");
    for (i = 0; i < n; i++) {
        printf("%d ", B[i]);
    }
    printf("\n");
    return 0;
}
