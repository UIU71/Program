#include <stdio.h>

int main() {
    int n;
    int numbers[100];
    int i;
    int sum;              // will store the total of all numbers

    // Step 1: read n
    scanf("%d", &n);

    // Step 2: read n numbers into the array
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    // Step 3: start the sum from 0
    sum = 0;

    // Step 4: add every number of the array to the sum
    for (i = 0; i < n; i++) {
        sum = sum + numbers[i];
    }

    // Step 5: print the answer
    printf("%d\n", sum);
    return 0;
}
