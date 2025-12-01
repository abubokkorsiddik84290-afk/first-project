#include <stdio.h>

void printCollatzSequence(int n) {
    while (n != 1) {
        printf("%d -> ", n);
        if (n % 2 == 0) {
            n /= 2;
        } else {
            n = 3 * n + 1;
        }
    }
    printf("1\n");
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printCollatzSequence(n);
    return 0;
}

