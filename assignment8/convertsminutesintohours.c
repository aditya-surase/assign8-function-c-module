#include <stdio.h>

void convertMinutes(int);

int main() {
    int min;
    printf("Enter minutes: ");
    scanf("%d", &min);
    convertMinutes(min);
    return 0;
}

void convertMinutes(int min) {
    printf("%d hours %d minutes", min/60, min%60);
}