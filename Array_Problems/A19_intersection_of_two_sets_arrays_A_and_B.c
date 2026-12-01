#include <stdio.h>

int main() {
    int n;
    int m;
    int A[100];
    int B[100];
    int i;
    int j;
    int inB;              // 1 = A[i] is present in B, 0 = not present
    int count;            // how many common numbers were printed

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

    // Step 3: nothing is printed yet
    count = 0;

    // Step 4: take each number of A one by one
    for (i = 0; i < n; i++) {
        // Step 5: search A[i] inside B
        inB = 0;
        for (j = 0; j < m; j++) {
            if (A[i] == B[j]) {
                inB = 1;
            }
        }

        // Step 6: it is in both arrays, so print it
        if (inB == 1) {
            printf("%d ", A[i]);
            count = count + 1;
        }
    }

    // Step 7: if nothing was common, the intersection is empty
    if (count == 0) {
        printf("Empty set");
    }
    printf("\n");
    return 0;
}
