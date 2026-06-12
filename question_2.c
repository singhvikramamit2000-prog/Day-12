#include <stdio.h>

int armstrong(int num);

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (armstrong(n))
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is not an Armstrong number.\n", n);

    return 0;
}

int armstrong(int num) {
    int original = num;
    int sum = 0, rem;

    while (num != 0) {
        rem = num % 10;
        sum = sum + (rem * rem * rem);
        num = num / 10;
    }

    if (sum == original)
        return 1;
    else
        return 0;
}