#include <stdio.h>

int main() {
    int n;
    int numbers[100];     // keep n small enough so one more number fits
    int i;
    int number;           // the new number to insert
    int position;         // the index where the new number will go

    // Step 1: read n and then the n numbers
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    // Step 2: read the number and the position
    scanf("%d %d", &number, &position);

    // Step 3: the position must be between 0 and n
    if (position < 0 || position > n) {
        printf("Invalid position\n");
    } else {
        // Step 4: shift elements one step to the right.
        // Start from the LAST element so nothing is overwritten.
        for (i = n - 1; i >= position; i--) {
            numbers[i + 1] = numbers[i];
        }

        // Step 5: put the new number in the empty place
        numbers[position] = number;

        // Step 6: the array now has one more element
        n = n + 1;

        // Step 7: print the new array
        for (i = 0; i < n; i++) {
            printf("%d ", numbers[i]);
        }
        printf("\n");
    }
    return 0;
}
