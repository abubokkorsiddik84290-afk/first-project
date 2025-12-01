#include <stdio.h>

int main() {
    int N, R = 0, remainder;
    printf("Enter an integer: ");
    scanf("%d", &N);

    // Reverse the integer using a while loop
    while (N != 0) {
        remainder = N % 10;
        R = R * 10 + remainder;
        N /= 10;
    }

    // Print the reversed integer and its multiple
    printf("%d %d\n", R, R * 3);

    return 0;
}

