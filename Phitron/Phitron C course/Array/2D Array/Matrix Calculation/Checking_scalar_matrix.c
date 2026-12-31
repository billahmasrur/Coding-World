#include <stdio.h>
#include <stdbool.h>
int main()
{
    int r, c;
    printf("Enter the value of row ");
    scanf("%d", &r);
    printf("Enter the value of column ");
    scanf("%d", &c);
    int ar[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &ar[i][j]);
        }
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", ar[i][j]);
        }
        printf("\n");
    }
    bool is_scalar = true;
    if (r == c)
    {
        int dig_val = ar[0][0];
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                if (i == j && ar[i][j] != dig_val)
                {
                    is_scalar = false;
                }
                if (i != j && ar[i][j] != 0)
                {
                    is_scalar = false;
                }
            }
        }
        if (is_scalar)
        {
            printf("It's a scalar matrix");
        }
        else
        {
            printf("It's not a scalar matrix.");
        }
    }
    else
    {
        printf("It's not a scalar matrix.");
    }
    return 0;
}