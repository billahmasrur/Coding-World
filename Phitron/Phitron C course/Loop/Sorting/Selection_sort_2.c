#include <stdio.h>
#include <stdbool.h>
int main()
{
    int n, ch;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int ar[n];
    printf("Enter the array\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    bool sorted = true;
    printf("\nIn which order do you want to sort?");
    printf("\n1. Ascending");
    printf("\n2. Descending");
    printf("\nEnter your choice ");
    scanf("%d", &ch);
    while (ch != 1 && ch != 2)
    {
        printf("Invalid choice. Please take input again.");
        printf("\nIn which order do you want to sort?");
        printf("\n1. Ascending");
        printf("\n2. Descending");
        printf("\nEnter your choice ");
        scanf("%d", &ch);
    }
    if (ch == 1)
    {
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (ar[i] > ar[j])
                {
                    int temp = ar[i];
                    ar[i] = ar[j];
                    ar[j] = temp;
                    sorted = false;
                }
            }
        }
        if (sorted)
        {
            printf("\nThe array is already sorted.");
            return 0;
        }
    }
    if (ch == 2)
    {
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (ar[i] < ar[j])
                {
                    int temp = ar[i];
                    ar[i] = ar[j];
                    ar[j] = temp;
                    sorted = false;
                }
            }
        }
        if (sorted)
        {
            printf("\nThe array is already sorted");
            return 0;
        }
    }
    printf("\nSorted array is below\n");
    for (int i = 0; i < n; i++)
        printf("%d ", ar[i]);
    return 0;
}