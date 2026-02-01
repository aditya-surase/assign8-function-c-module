#include <stdio.h>

void areaCircle(float);

int main() {
    float r;
    printf("Enter radius: ");
    scanf("%f", &r);
    areaCircle(r);
    return 0;
}

void areaCircle(float r) {
    printf("Area of circle = %.2f", 3.14 * r * r);
}