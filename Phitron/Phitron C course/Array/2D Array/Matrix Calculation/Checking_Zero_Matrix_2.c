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
    bool is_zero = true;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if (ar[i][j] != 0)
            {
                is_zero = false;
                break;
            }
        }
        if (is_zero == false)
            break;
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
            printf("%d ", ar[i][j]);
        printf("\n");
    }
    if (is_zero)
        printf("It's a Zero matrix");
    else
        printf("It's not a zero matrix");
    return 0;
}