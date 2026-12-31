#include <stdio.h>
int main()
{
    int r = 0, c = 0;
    scanf("%d%d", &r, &c);
    int ar[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &ar[i][j]);
        }
    }
    for (int i = 0; i < c; i++)
    {
        printf("%d ", ar[r - 1][i]);
    }
    printf("\n");
    for (int i = 0; i < r; i++)
    {
        printf("%d ", ar[i][c - 1]);
    }
    return 0;
}