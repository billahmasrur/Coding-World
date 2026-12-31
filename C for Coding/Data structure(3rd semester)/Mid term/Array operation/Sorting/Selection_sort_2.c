#include <stdio.h>
int main()
{
    int n, flag;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int a[n];
    printf("Enter the array\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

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
    while (flag == 0)
    {
        printf("\nInput array is already sorted. Please take input an unsorted array.\n");
        printf("Enter the array\n");
        for (int i = 0; i < n; i++)
            scanf("%d", &a[i]);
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
    }
    printf("Sorted array is below\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}