#include <stdio.h>

int main() {
    int n, digit;
    int frequency[10] = {0}; // Initialize an array to store the frequency of digits (0-9)

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0) {
        digit = n % 10;        // Extract the last digit
        frequency[digit]++;    // Increment the frequency of that digit
        n /= 10;               // Remove the last digit
    }

    // Print the frequencies
    for (int i = 0; i < 10; i++) {
        if (frequency[i] > 0) {
            printf("Digit %d occurs %d times\n", i, frequency[i]);
        }
    }

    return 0;
}

