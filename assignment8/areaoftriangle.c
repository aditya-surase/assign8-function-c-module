#include <stdio.h>

void areaTriangle(float, float);

int main() {
    float b, h;
    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);
    areaTriangle(b, h);
    return 0;
}

void areaTriangle(float b, float h) {
    printf("Area of triangle = %.2f", 0.5 * b * h);
}