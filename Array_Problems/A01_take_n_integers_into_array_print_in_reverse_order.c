#include <stdio.h>

int main() {
    int n;                // how many numbers the user will enter
    int numbers[100];     // array that can store up to 100 integers
    int i;                // loop counter, also used as the index

    // Step 1: read n
    scanf("%d", &n);

    // Step 2: read n numbers into the array
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    // Step 3: print from the last index (n - 1) down to index 0
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    return 0;
}
