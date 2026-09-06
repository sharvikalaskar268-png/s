#include <stdio.h>
int main(void)
{
    int i, j, k, n;
    printf("Enter the number: \n");
    scanf("%d", &n);

    j = 1;
    while (j <= n)
    {

        k = 1;
        while (k <= n - j)
        {
            printf(" ");
            k++;
        }

        i = 1;
        while (i <= j)
        {
            printf("%d", i);
            i++;
        }
        printf("\n");
        j++;
    }


    j = n - 1;
    while (j >= 1)
    {

        k = 1;
        while (k <= n - j)
        {
            printf(" ");
            k++;
        }
        
        i = 1;
        while (i <= j)
        {
            printf("%d", i);
            i++;
        }
        printf("\n");
        j--;
    }

    return 0;
}
