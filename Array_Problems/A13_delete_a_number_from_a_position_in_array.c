#include <stdio.h>

int main() {
    int n;
    int numbers[100];
    int i;
    int position;         // the index of the number to delete

    // Step 1: read n and then the n numbers
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    // Step 2: read the position
    scanf("%d", &position);

    // Step 3: the position must be between 0 and n - 1
    if (position < 0 || position >= n) {
        printf("Invalid position\n");
    } else {
        // Step 4: shift elements one step to the left.
        // Start from the position so the deleted number is overwritten.
        for (i = position; i < n - 1; i++) {
            numbers[i] = numbers[i + 1];
        }

        // Step 5: the array now has one less element
        n = n - 1;

        // Step 6: print the new array
        for (i = 0; i < n; i++) {
            printf("%d ", numbers[i]);
        }
        printf("\n");
    }
    return 0;
}
