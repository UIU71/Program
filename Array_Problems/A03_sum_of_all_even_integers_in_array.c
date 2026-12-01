#include <stdio.h>

int main() {
    int n;
    int numbers[100];
    int i;
    int sum;              // will store the sum of the even numbers only

    // Step 1: read n
    scanf("%d", &n);

    // Step 2: read n numbers into the array
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    // Step 3: start the sum from 0
    sum = 0;

    // Step 4: look at every number one by one
    for (i = 0; i < n; i++) {
        // an even number leaves remainder 0 when divided by 2
        if (numbers[i] % 2 == 0) {
            sum = sum + numbers[i];
        }
    }

    // Step 5: print the answer
    printf("%d\n", sum);
    return 0;
}
