#include <stdio.h>

int main() {
    int n;
    int numbers[100];
    int i;
    int max;              // biggest number found so far
    int maxIndex;         // index of the biggest number
    int min;              // smallest number found so far
    int minIndex;         // index of the smallest number

    // Step 1: read n
    scanf("%d", &n);

    // Step 2: read n numbers into the array
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    // Step 3: assume the first number is both the max and the min
    max = numbers[0];
    maxIndex = 0;
    min = numbers[0];
    minIndex = 0;

    // Step 4: compare the remaining numbers (from index 1)
    for (i = 1; i < n; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
            maxIndex = i;
        }
        if (numbers[i] < min) {
            min = numbers[i];
            minIndex = i;
        }
    }

    // Step 5: print the answers
    printf("Max: %d, Index: %d\n", max, maxIndex);
    printf("Min: %d, Index: %d\n", min, minIndex);
    return 0;
}
