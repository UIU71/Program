#include <stdio.h>

int main(void) {
    long long a, b, x, y, temp, gcd, lcm;
    scanf("%lld %lld", &a, &b);
    x = a;
    y = b;
    while (y != 0) {
        temp = x % y;
        x = y;
        y = temp;
    }
    gcd = x;
    lcm = (a / gcd) * b;
    printf("GCD: %lld\n", gcd);
    printf("LCM: %lld\n", lcm);
    return 0;
}
