#include <stdio.h>

int reverse(int num) {
    int rev = 0;
    rev = (num % 10) * 100 + ((num / 10) % 10) * 10 + (num / 100);
    return rev;
}

int main() {
    int num;

    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    if (num < 100 || num > 999) {
        printf("Invalid input! Enter a 3-digit number only.\n");
    } else {
        printf("Reversed number = %d\n", reverse(num));
    }

    return 0;
}