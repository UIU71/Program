#include <stdio.h>

int main() {
    int n;
    int numbers[100];
    int i;
    int target;           // the number we are searching for
    int found;            // how many times the target was found

    // Step 1: read n
    scanf("%d", &n);

    // Step 2: read n numbers into the array
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    // Step 3: read the number to search
    scanf("%d", &target);

    // Step 4: not found anything yet
    found = 0;

    // Step 5: compare every element with the target
    for (i = 0; i < n; i++) {
        if (numbers[i] == target) {
            if (found == 0) {
                printf("FOUND at index position: %d", i);
            } else {
                printf(", %d", i);
            }
            found = found + 1;
        }
    }

    // Step 6: if it was never found, say so
    if (found == 0) {
        printf("NOT FOUND");
    }
    printf("\n");
    return 0;
}
