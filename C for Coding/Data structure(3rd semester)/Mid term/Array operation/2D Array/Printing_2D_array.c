#include <stdio.h>

int main()
{
    int row, col;
    printf("Enter the size of row ");
    scanf("%d", &row);
    printf("\nEnter the size of column ");
    scanf("%d", &col);
    int ar[row][col]; // variable-length array (C99 feature)
    printf("Enter elements\n");
    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            scanf("%d", &ar[i][j]);
    printf("The 2D array is below\n");
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            printf("%d ", ar[i][j]);
        }
        printf("\n");
    }
    return 0;
}
