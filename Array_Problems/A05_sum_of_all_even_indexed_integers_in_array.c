#include <stdio.h>

int main() {
    int n;
    int numbers[100];
    int i;
    int sum;              // sum of the numbers stored at even indexes

    // Step 1: read n
    scanf("%d", &n);

    // Step 2: read n numbers into the array
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    // Step 3: start the sum from 0
    sum = 0;

    // Step 4: check the INDEX i (not the value numbers[i])
    for (i = 0; i < n; i++) {
        // indexes 0, 2, 4, ... are the even indexes
        if (i % 2 == 0) {
            sum = sum + numbers[i];
        }
    }

    // Step 5: print the answer
    printf("%d\n", sum);
    return 0;
}
