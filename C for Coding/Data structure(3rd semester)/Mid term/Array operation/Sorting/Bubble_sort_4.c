#include <stdio.h>
int main()
{
    int n, flag = 0, choice;
    printf("Enter the size of array ");
    scanf("%d", &n);
    printf("Enter your array\n");
    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("In which order you want to sort the array");
    printf("\n1. Ascending");
    printf("\n2. Descending");
    printf("\nEnter your choice ");
    scanf("%d", &choice);
    if (choice == 1)
    {
        for (int j = 0; j < n - 1; j++)
        {
            for (int k = 0; k < n - 1 - j; k++)
            {
                if (a[k] > a[k + 1])
                {
                    int temp = a[k];
                    a[k] = a[k + 1];
                    a[k + 1] = temp;
                    flag = 1;
                }
            }
        }
        if (flag == 0)
        {
            printf("Input array is already sorted\n");
            return 0;
        }
        printf("\nSorted array is below\n");
        for (int i = 0; i < n; i++)
            printf("%d ", a[i]);
    }
    if(choice == 2)
    {
        for (int j = 0; j < n - 1; j++)
        {
            for (int k = 0; k < n - 1 - j; k++)
            {
                if (a[k] < a[k + 1])
                {
                    int temp = a[k];
                    a[k] = a[k + 1];
                    a[k + 1] = temp;
                    flag = 1;
                }
            }
        }
        if (flag == 0)
        {
            printf("Input array is already sorted\n");
            return 0;
        }
        printf("\nSorted array is below\n");
        for (int i = 0; i < n; i++)
            printf("%d ", a[i]);
    }
    return 0;
}
