#include <stdio.h>

int main() {
    int num = 10;

    for (int i = 1; i <= 5; i++) {
        int square = num * num;

        for (int j = 1; j <= i; j++) {
            printf("%d ", square);
        }

        printf("\n");
        num--;
    }

    return 0;
}