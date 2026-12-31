#include <stdio.h>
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
            printf("%d ", ar[i][j]);
        printf("\n");
    }
    if (r == 1)
        printf("This is a row matrix");
    else if (c == 1)
        printf("This is a column matrix");
    else if (r == c)
        printf("This is a square matrix");
    else
        printf("This is a rectangular matrix");
    return 0;
}