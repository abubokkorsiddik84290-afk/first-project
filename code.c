#include <stdio.h>

void printFibonacci(int n) {
    int a = 0, b = 1, next;
    printf("Fibonacci Series: %d, %d", a, b);

    for (int i = 2; i < n; i++) {
        next = a + b;
        printf(", %d", next);
        a = b;
        b = next;
    }
}

int main() {
    int n;
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive integer.\n");
    } else {
        printFibonacci(n);
    }
    return 0;
}

