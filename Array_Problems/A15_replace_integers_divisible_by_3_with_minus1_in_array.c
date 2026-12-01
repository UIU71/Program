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

    // Step 3: check every element
    for (i = 0; i < n; i++) {
        // divisible by 3 means the remainder is 0
        if (A[i] % 3 == 0) {
            A[i] = -1;
        }
    }

    // Step 4: show all elements of array A
    for (i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
    return 0;
}
