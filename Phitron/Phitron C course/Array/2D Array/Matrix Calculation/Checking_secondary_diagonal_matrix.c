#include <stdio.h>
#include <stdbool.h>
int main()
{
    int r, c;
    scanf("%d%d", &r, &c);
    int ar[r][c];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &ar[i][j]);
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", ar[i][j]);
        }
        printf("\n");
    }
    bool is_diagonal = true;
    if (r == c)
    {
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                if (i + j != r - 1)
                {
                    if (ar[i][j] != 0)
                    {
                        is_diagonal = false;
                    }
                }
            }
        }
        if (is_diagonal)
            printf("It's a secondary diagonal matrix.");
        else
            printf("It's not a secondary diagonal matrix.");
    }
    else
        printf("It's not a secondary diagonal matrix");
    return 0;
}