#include <stdio.h>

int main() {

    int num;
    int flag;  

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0)
        flag = 1;
    else if (num < 0)
        flag = 2;
    else
        flag = 3;

    switch(flag) {
        case 1:
            printf("%d is Positive.\n", num);
            break;

        case 2:
            printf("%d is Negative.\n", num);
            break;

        case 3:
            printf("The number is Zero.\n");
            break;

        default:
            printf("Invalid input.");
    }

    return 0;
}