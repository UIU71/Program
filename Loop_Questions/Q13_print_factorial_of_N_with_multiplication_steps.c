#include <stdio.h>

int main(void) {
    int n;
    unsigned long long fact = 1;
    scanf("%d", &n);
    if (n < 0 || n > 20) {
        printf("Enter N from 0 to 20.\n");
        return 0;
    }
    printf("%d! = ", n);
    for (int i = n; i >= 1; i--) {
        printf("%d", i);
        if (i > 1) printf(" X ");
        fact *= i;
    }
    if (n == 0) printf("1");
    printf(" = %llu\n", fact);
    return 0;
}
