#include <stdio.h>

int main(void) {
    int x, n, guess, won = 0;
    scanf("%d %d", &x, &n);
    for (int i = 1; i <= n; i++) {
        scanf("%d", &guess);
        if (guess == x) {
            printf("Right, Player-2 wins!\n");
            won = 1;
            break;
        }
        printf("Wrong, %d Choice(s) Left!\n", n - i);
        continue;
    }
    if (won == 0) printf("Player-1 wins!\n");
    return 0;
}
