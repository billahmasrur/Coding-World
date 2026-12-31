#include <stdio.h>
int main()
{
    int r, c, zero = 0;
    printf("Enter the size of row ");
    scanf("%d", &r);
    printf("Enter the size of column ");
    scanf("%d", &c);
    int total_val = r * c;
    int ar[r][c];
    printf("Enter the elements\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &ar[i][j]);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            if (ar[i][j] == 0)
                zero++;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
            printf("%d ", ar[i][j]);
        printf("\n");
    }
    if (total_val == zero)
        printf("It's a zero matrix");
    else
        printf("It's not a zero matrix");
    return 0;
}