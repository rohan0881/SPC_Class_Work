#include <stdio.h>

void decimalToBinary(int n) {
    if (n == 0) {
        printf("0");
        return;
    }
    int bits[32];
    int i = 0;

    while (n > 0) {
        bits[i++] = n % 2;   // remainder is the next bit (right to left)
        n /= 2;              // integer-divide by 2
    }

    // Print remainders in reverse order
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", bits[j]);
    }
}

int main() {
    int num;

    printf("Enter a decimal number: ");
    scanf("%d", &num);

    printf("Binary: ");
    decimalToBinary(num);
    printf("\n");

    return 0;
}