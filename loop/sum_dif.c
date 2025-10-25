#include <stdio.h>

// Function to calculate sum and difference
void calculate(int x, int y, int *sum, int *diff) {
    *sum = x + y;      // Store sum in the variable pointed by sum
    *diff = x - y;     // Store difference in the variable pointed by diff
}

int main() {
    int a, b;
    int result_sum, result_diff;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Call function and pass addresses of result variables
    calculate(a, b, &result_sum, &result_diff);

    printf("\nThe sum is: %d\n", result_sum);
    printf("The difference is: %d\n", result_diff);

    return 0;
}

