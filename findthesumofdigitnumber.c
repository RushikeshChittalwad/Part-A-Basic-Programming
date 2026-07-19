#include <stdio.h>

int main() {
    int n, temp, sum = 0, remainder;

    printf("Enter an integer: ");
    scanf("%d", &n);

    temp = n < 0 ? -n : n;

    while (temp > 0) {
        remainder = temp % 10;
        sum += remainder;
        temp /= 10;
    }

    printf("Sum of digits of %d = %d", n, sum);

    return 0;
}
