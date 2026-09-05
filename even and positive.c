#include <stdio.h>
int main(void)
{
    int num;
    printf("Enter the number: \n");
    scanf("%d", &num);

    if (num >= 0 && num % 2 == 0)
        printf("Number is positive and even");
    else if (num <= 0 && num % 2 != 0)
        printf("The given number is negative and odd ");
    else if (num <= 0 && num % 2 == 0)
        printf("The given number is negative and even");
    else if (num >= 0 && num % 2 != 0)
        printf("The given number is positive and odd ");

    return 0;
}
