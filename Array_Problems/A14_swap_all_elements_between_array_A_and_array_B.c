#include <stdio.h>

int main() {
    int n;
    int m;
    int A[100];
    int B[100];
    int temp[100];        // helper array used for swapping
    int i;

    // Step 1: read n and then the n numbers of array A
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    // Step 2: read m and then the m numbers of array B
    scanf("%d", &m);
    for (i = 0; i < m; i++) {
        scanf("%d", &B[i]);
    }

    // Step 3: save all n elements of A in temp
    for (i = 0; i < n; i++) {
        temp[i] = A[i];
    }

    // Step 4: copy all m elements of B into A
    for (i = 0; i < m; i++) {
        A[i] = B[i];
    }

    // Step 5: copy the saved elements (temp) into B
    for (i = 0; i < n; i++) {
        B[i] = temp[i];
    }

    // Step 6: A now holds the m numbers that came from B
    printf("Array A : ");
    for (i = 0; i < m; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");

    // Step 7: B now holds the n numbers that came from A
    printf("Array B : ");
    for (i = 0; i < n; i++) {
        printf("%d ", B[i]);
    }
    printf("\n");
    return 0;
}
