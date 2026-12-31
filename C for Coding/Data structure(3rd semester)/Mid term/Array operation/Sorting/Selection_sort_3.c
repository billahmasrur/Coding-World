#include <stdio.h>
int main()
{
    int n, flag = 0, ch;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int a[n];
    printf("Enter the array\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("\nIn which order you want to sort the array");
    printf("\n1. Ascending");
    printf("\n2. Descending");
    printf("\nEnter your choice ");
    scanf("%d", &ch);
    while (ch != 1 && ch != 2)
    {
        printf("\nInvalid choice. Enter your choice again.");
        printf("\nIn which order you want to sort the array");
        printf("\n1. Ascending");
        printf("\n2. Descending");
        printf("\nEnter your choice ");
        scanf("%d", &ch);
    }
    if (ch == 1)
    {
        for (int j = 0; j < n - 1; j++)
        {
            int min = j;
            for (int k = j + 1; k < n; k++)
            {
                if (a[k] < a[min])
                    min = k;
            }
            if (min != j)
            {
                int temp = a[j];
                a[j] = a[min];
                a[min] = temp;
                flag = 1;
            }
        }
        if (flag == 0)
        {
            printf("\nTaken array is already sorted\n");
            return 0;
        }
    }
    if (ch == 2)
    {
        for (int j = 0; j < n - 1; j++)
        {
            int min = j;
            for (int k = j + 1; k < n; k++)
            {
                if (a[k] > a[min])
                    min = k;
            }
            if (min != j)
            {
                int temp = a[j];
                a[j] = a[min];
                a[min] = temp;
                flag = 1;
            }
        }
        if (flag == 0)
        {
            printf("\nTaken array is already sorted\n");
            return 0;
        }
    }
    printf("Sorted array is below\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}