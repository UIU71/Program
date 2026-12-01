#include <stdio.h>

// This function calculates the factorial of a number
unsigned long long factorial(int num) {
    unsigned long long fact = 1;
    for (int i = 1; i <= num; i++) {
        fact = fact * i;
    }
    return fact;
}

int main(void) {
    int n, r;
    unsigned long long result;
    scanf("%d %d", &n, &r);

    // check that the input is valid
    if (n < 0 || r < 0 || r > n || n > 20) {
        printf("Invalid input\n");
        return 0;
    }

    // nCr = n! / (r! * (n-r)!)
    result = factorial(n) / (factorial(r) * factorial(n - r));
    printf("%llu\n", result);
    return 0;
}
