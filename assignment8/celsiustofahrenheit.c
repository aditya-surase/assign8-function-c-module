#include <stdio.h>

void convertTemp(float);

int main() {
    float c;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);
    convertTemp(c);
    return 0;
}

void convertTemp(float c) {
    printf("Fahrenheit = %.2f", (c * 9 / 5) + 32);
}