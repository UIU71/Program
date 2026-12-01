#include <stdio.h>

int main() {
    int n;
    int A[100];
    int i;
    int pass;             // counts the rounds of bubble sort
    int j;                // index used to compare two neighbours
    int temp;             // helper variable used for swapping

    // Step 1: read n
    scanf("%d", &n);

    // Step 2: read n integers into array A
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    // Step 3: bubble sort needs n - 1 rounds
    for (pass = 0; pass < n - 1; pass++) {
        // Step 4: compare neighbours. After each round the biggest
        // number reaches its final place, so we compare one pair less.
        for (j = 0; j < n - 1 - pass; j++) {
            // if the left one is bigger, swap the two neighbours
            if (A[j] > A[j + 1]) {
                temp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = temp;
            }
        }
    }

    // Step 5: show the sorted array
    for (i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
    return 0;
}
