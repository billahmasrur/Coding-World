#include <stdio.h>
int main()
{
    int x[30][30], y[30][30], z[30][30] = {0};
    int r1 = 0, r2 = 0, c1 = 0, c2 = 0;
    printf("Enter the size of first row ");
    scanf("%d", &r1);
    printf("\nEnter the size of second row ");
    scanf("%d", &r2);
    printf("\nEnter the size of first column ");
    scanf("%d", &c1);
    printf("\nEnter the size of second column ");
    scanf("%d", &c2);
    if (c1 != r2)
    {
        printf("\nMultiplication can't be happened.\n");
        return 0;
    }
    printf("\nEnter the first matrix\n");
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++)
            scanf("%d", &x[i][j]);
    printf("Enter the second matrix\n");
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++)
            scanf("%d", &y[i][j]);
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            z[i][j] = 0;
            for (int k = 0; k < c1; k++)
                z[i][j] += x[i][k] * y[k][j];
        }
    }
    printf("\nResult matrix is below\n");
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
            printf("%d ", z[i][j]);
        printf("\n");
    }
    return 0;
}
