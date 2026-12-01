#include <stdio.h>

int main(void) {
    int n;
    double a, hw, ct, mt, tf, total;
    const char *letter;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        scanf("%lf %lf %lf %lf %lf", &a, &hw, &ct, &mt, &tf);
        total = a + hw + ct + (mt / 50.0) * 30.0 + (tf / 100.0) * 40.0;
        if (total >= 90) letter = "A";
        else if (total >= 86) letter = "A-";
        else if (total >= 82) letter = "B+";
        else if (total >= 78) letter = "B";
        else if (total >= 74) letter = "B-";
        else if (total >= 70) letter = "C+";
        else if (total >= 66) letter = "C";
        else if (total >= 62) letter = "C-";
        else if (total >= 58) letter = "D+";
        else if (total >= 55) letter = "D";
        else letter = "F";
        printf("Student %d : %s\n", i, letter);
    }
    return 0;
}
