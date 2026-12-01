#include <stdio.h>

int main() {
    int n;
    char letters[100];    // char array to store the alphabets
    int i;
    int count;            // number of vowels found
    char ch;              // the letter we are checking right now

    // Step 1: read n
    scanf("%d", &n);

    // Step 2: read n letters (the space before %c skips spaces/new lines)
    for (i = 0; i < n; i++) {
        scanf(" %c", &letters[i]);
    }

    // Step 3: start counting from 0
    count = 0;

    // Step 4: check every letter, capital or small
    for (i = 0; i < n; i++) {
        ch = letters[i];
        if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' ||
            ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count = count + 1;
        }
    }

    // Step 5: print the answer
    printf("Count: %d\n", count);
    return 0;
}
