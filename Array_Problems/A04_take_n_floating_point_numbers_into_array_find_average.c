#include <stdio.h>

int main() {
    int n;
    float numbers[100];   // float array, because the numbers have decimals
    int i;
    float sum;
    float average;

    // Step 1: read n
    scanf("%d", &n);

    // Step 2: read n floating point numbers (use %f for float)
    for (i = 0; i < n; i++) {
        scanf("%f", &numbers[i]);
    }

    // Step 3: start the sum from 0
    sum = 0;

    // Step 4: add every number to the sum
    for (i = 0; i < n; i++) {
        sum = sum + numbers[i];
    }

    // Step 5: average = total sum divided by how many numbers
    average = sum / n;

    // Step 6: print the average with 2 digits after the decimal point
    printf("%.2f\n", average);
    return 0;
}
