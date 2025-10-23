#include <stdio.h>
#include "mylib.h"

int main() {
    int choice, n;

    do {
        printf("    menu   \n");
        printf("1)check armstrong number\n");
        printf("2)check adams number\n");
        printf("3)check prime palindrome number\n");
        printf("4)exist\n");
        printf("enter your choice: ");
        scanf("%d", &choice);

        if (choice == 4) {
            printf(" goodbye\n");
            break;
        }

        printf("enter a number ");
        scanf("%d", &n);

        switch (choice) {
            case 1:
                if (isArmstrong(n))
                    printf("%d is an armstrong number\n",n);
                else
                    printf("%d is not an armstrong number\n",n);
                break;

            case 2:
                if (isAdams(n))
                    printf("%d is an adams number\n",n);
                else
                    printf("%d is not an adams number\n",n);
                break;

            case 3:
                if (isPrimePalindrome(n))
                    printf("%d is a prime palindrome number\n",n);
                else
                    printf("%d is not a prime palindrome number\n",n);
                break;

            default:
                printf(" enter between 1 to 4\n");
        }

    } while (choice != 4);

    return 0;
}
