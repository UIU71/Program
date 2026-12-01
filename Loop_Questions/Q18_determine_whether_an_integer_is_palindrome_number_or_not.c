#include <stdio.h>

int main(void) {
    long long n, temp, reverse = 0;
    scanf("%lld", &n);
    if (n < 0) {
        printf("No\n");
        return 0;
    }
    temp = n;
    while (temp > 0) {
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
    }
    if (reverse == n) printf("Yes\n");
    else printf("No\n");
    return 0;
}
