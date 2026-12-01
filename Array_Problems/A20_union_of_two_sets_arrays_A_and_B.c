#include <stdio.h>

int main() {
    int n;
    int m;
    int A[100];
    int B[100];
    int i;
    int j;
    int inA;              // 1 = B[i] is present in A, 0 = not present

    // Step 1: read n and the numbers of array A
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    // Step 2: read m and the numbers of array B
    scanf("%d", &m);
    for (i = 0; i < m; i++) {
        scanf("%d", &B[i]);
    }

    // Step 3: print every number of A (they are all part of the union)
    for (i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }

    // Step 4: take each number of B one by one
    for (i = 0; i < m; i++) {
        // Step 5: search B[i] inside A
        inA = 0;
        for (j = 0; j < n; j++) {
            if (B[i] == A[j]) {
                inA = 1;
            }
        }

        // Step 6: print it only if it is NOT in A (avoid repeating)
        if (inA == 0) {
            printf("%d ", B[i]);
        }
    }
    printf("\n");
    return 0;
}
