#include <stdio.h>

int main() {
    int n;
    int A[100];
    int unique[100];      // stores each number only once
    int uniqueCount;      // how many numbers are in the unique array
    int i;
    int j;
    int found;            // 1 = already in unique, 0 = not yet

    // Step 1: read n and then the n numbers
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    // Step 2: the unique array is empty at the start
    uniqueCount = 0;

    // Step 3: take the numbers of A one by one
    for (i = 0; i < n; i++) {
        // Step 4: is A[i] already in the unique array?
        found = 0;
        for (j = 0; j < uniqueCount; j++) {
            if (A[i] == unique[j]) {
                found = 1;
            }
        }

        // Step 5: if it is new, add it to the unique array
        if (found == 0) {
            unique[uniqueCount] = A[i];
            uniqueCount = uniqueCount + 1;
        }
    }

    // Step 6: copy the unique numbers back into A
    for (i = 0; i < uniqueCount; i++) {
        A[i] = unique[i];
    }
    n = uniqueCount;

    // Step 7: print array A
    for (i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
    return 0;
}
