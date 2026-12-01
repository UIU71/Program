#include <stdio.h>

int main() {
    int n;
    int numbers[100];
    int i;
    int left;             // index of the left side element
    int right;            // index of the right side element
    int temp;             // helper variable used for swapping

    // Step 1: read n
    scanf("%d", &n);

    // Step 2: read n numbers into the array
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    // Step 3: left starts at the first index, right at the last index
    left = 0;
    right = n - 1;

    // Step 4: swap left and right, then move both towards the middle
    while (left < right) {
        temp = numbers[left];
        numbers[left] = numbers[right];
        numbers[right] = temp;
        left = left + 1;
        right = right - 1;
    }

    // Step 5: print the array from index 0 to the last index
    for (i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    return 0;
}
