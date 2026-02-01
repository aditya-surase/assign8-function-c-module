#include <stdio.h>

void marks(int, int, int, int, int);

int main() {
    int m1, m2, m3, m4, m5;
    printf("Enter marks of 5 subjects: ");
    scanf("%d %d %d %d %d", &m1, &m2, &m3, &m4, &m5);
    marks(m1, m2, m3, m4, m5);
    return 0;
}

void marks(int a, int b, int c, int d, int e) {
    int total = a + b + c + d + e;
    float percent = total / 5.0;
    printf("Total = %d\nPercentage = %.2f%%", total, percent);
}