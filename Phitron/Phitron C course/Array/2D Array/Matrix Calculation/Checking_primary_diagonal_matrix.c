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
                if (i != j) // when i == j, then index is on the primary diagonal.
                            // when i+j==r-1 then index is on the secondary diagonal.
                {
                    if (ar[i][j] != 0)
                    {
                        is_diagonal = false;
                    }
                }
            }
        }
        if (is_diagonal)
            printf("It's a primary diagonal matrix.");
        else
            printf("It's not a primary diagonal matrix.");
    }
    else
        printf("It's not a primary diagonal matrix");

    return 0;
}