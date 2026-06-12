#include <stdio.h>

int palindrome(int num);

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (palindrome(n)) {
        printf("%d is a palindrome", n);
    } else {
        printf("%d is not a palindrome", n);
    }

    return 0;
}

int palindrome(int num) {
    int original = num, reversed = 0, rem;

    while (num != 0) {
        rem = num % 10;
        reversed = reversed * 10 + rem;
        num = num / 10;
    }

    if (original == reversed) {
        return 1;
    } else {
        return 0;
    }
}
