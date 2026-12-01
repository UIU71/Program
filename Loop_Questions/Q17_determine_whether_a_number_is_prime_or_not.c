#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int num;
    bool isPrime = true;
    scanf("%d", &num);

    // 0 and 1 are not prime numbers
    if (num <= 1) {
        isPrime = false;
    } else {
        // Test divisors from 2 while i * i <= num
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                isPrime = false;   // found a factor, so it is not prime
                break;             // exit the loop early
            }
        }
    }

    if (isPrime) printf("Prime\n");
    else printf("Not prime\n");
    return 0;
}
