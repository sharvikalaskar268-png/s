#include<stdio.h>
int main(void)
{
    int num, i = 1,ans;
    printf("Enter the number: \n");
    scanf("%d", &num);
    while(i <= 10)
    {
        ans = num * i;
        printf("%d", ans);
        i++;
        printf("\n");
    }
}
