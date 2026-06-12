#include <stdio.h>

int perfect(int num);

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (perfect(n))
        printf("%d is a Perfect Number.\n", n);
    else
        printf("%d is not a Perfect Number.\n", n);

    return 0;
}

int perfect(int num) {
    int sum = 0, i;

    for (i = 1; i < num; i++) {
        if (num % i == 0) {
            sum += i;
        }
    }

    if (sum == num)
        return 1;
    else
        return 0;
}