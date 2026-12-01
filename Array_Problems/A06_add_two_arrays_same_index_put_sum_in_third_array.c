#include <stdio.h>

int main() {
    int n;
    int first[100];       // first array
    int second[100];      // second array
    int third[100];       // third array, will store the sums
    int i;

    // Step 1: read n
    scanf("%d", &n);

    // Step 2: read n numbers into the first array
    for (i = 0; i < n; i++) {
        scanf("%d", &first[i]);
    }

    // Step 3: read n numbers into the second array
    for (i = 0; i < n; i++) {
        scanf("%d", &second[i]);
    }

    // Step 4: add the numbers that have the same index
    for (i = 0; i < n; i++) {
        third[i] = first[i] + second[i];
    }

    // Step 5: print the third array
    for (i = 0; i < n; i++) {
        printf("%d ", third[i]);
    }
    printf("\n");
    return 0;
}
