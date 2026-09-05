#include<stdio.h>
int main(void)
{
    int n, cnt, sum = 0;
    printf("Enter the number: \n");
    scanf("%d", &n);
    while(n > 0)
    {
        cnt = n % 10;
        sum += cnt;
        n = n / 10;

    }
    printf("The sum of digits is: %d", sum);
    printf("\n");
}
