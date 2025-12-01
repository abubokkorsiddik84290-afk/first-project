#include <stdio.h>

int main() {
    double number;
    printf("Enter a decimal number: ");
    scanf("%lf", &number);
    printf("Formatted number: %'.2f\n", number);

    return 0;
}

