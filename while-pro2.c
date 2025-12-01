#include <stdio.h>
#include <math.h>

int main() {
    int T; // Number of test cases
    scanf("%d", &T);

    while (T--) {
        int N; // Number of integers in the test case
        scanf("%d", &N);

        int arr[N], sum = 0;
        for (int i = 0; i < N; i++) {
            scanf("%d", &arr[i]);
            sum += pow(arr[i], i + 1); // Compute arr[i]^(i+1) and add to sum
        }

        printf("%d\n", sum);
    }

    return 0;
}

