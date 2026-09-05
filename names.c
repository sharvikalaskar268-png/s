#include <stdio.h>

int main(void)
{
    int i, j;
    char f[5][3][80];

    printf("Names: \n");
    for (i = 0; i < 5; i++)
        for (j = 0; j < 3; j++)
            scanf("%s", f[i][j]);

    for (i = 0; i < 5; i++)
        printf("%s %s %s\n", f[i][0], f[i][1], f[i][2]);

    return 0;
}

