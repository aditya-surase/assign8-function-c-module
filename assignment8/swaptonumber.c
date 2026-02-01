#include <stdio.h>

void swap(int, int);

int main() {
    int a, b;
    printf("Enter value of a and b: ");
    scanf("%d %d", &a, &b);
    swap(a, b);
    return 0;
}

void swap(int a, int b) {
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("After swapping: a = %d b = %d", a, b);
}