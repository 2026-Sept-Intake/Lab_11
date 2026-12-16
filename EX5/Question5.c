#include <stdio.h>

int sumOfDigits(int n) {
    if (n < 0) {
        n = -n;
    }
    if (n == 0) {
        return 0;
    }
    return (n % 10) + sumOfDigits(n / 10);
}

int main() {
    int num;
    printf("Input: ");
    scanf("%d", &num);

    printf("Output: Sum of digits: %d\n", sumOfDigits(num));
    return 0;
}


