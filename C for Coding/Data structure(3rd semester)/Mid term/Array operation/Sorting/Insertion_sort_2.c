#include <stdio.h>
int main()
{
    int n, temp, k, flag = 0, ch;
    printf("Enter the size of array ");
    scanf("%d", &n);
    printf("\nEnter the array\n");
    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("\nIn which order you want to sort the array?");
    printf("\n1. Ascending");
    printf("\n2. Descending");
    printf("\nEnter your choice ");
    scanf("%d", &ch);
    while (ch != 1 && ch != 2)
    {
        printf("\nInvalid choice. Enter your choice again.");
        printf("\nIn which order you want to sort the array?");
        printf("\n1. Ascending");
        printf("\n2. Descending");
        printf("\nEnter your choice ");
        scanf("%d", &ch);
    }
    if (ch == 1)
    {
        for (int j = 1; j < n; j++)
        {
            temp = a[j];
            k = j - 1;
            while (k >= 0 && a[k] > temp)
            {
                a[k + 1] = a[k];
                k--;
                flag = 1;
            }
            a[k + 1] = temp;
        }
        if (flag == 0)
        {
            printf("\nInput array is already sorted\n");
            return 0;
        }
        printf("\nSorted array is below\n");
        for (int i = 0; i < n; i++)
            printf("%d ", a[i]);
    }
    if (ch == 2)
    {
        for (int j = 1; j < n; j++)
        {
            temp = a[j];
            k = j - 1;
            while (k >= 0 && a[k] < temp)
            {
                a[k + 1] = a[k];
                k--;
                flag = 1;
            }
            a[k + 1] = temp;
        }
        if (flag == 0)
        {
            printf("\nInput array is already sorted\n");
            return 0;
        }
        printf("\nSorted array is below\n");
        for (int i = 0; i < n; i++)
            printf("%d ", a[i]);
    }
    return 0;
}