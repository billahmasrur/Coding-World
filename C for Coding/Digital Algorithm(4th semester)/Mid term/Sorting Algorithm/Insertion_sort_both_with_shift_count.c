#include <stdio.h>
int main()
{
    int n, key, k, flag = 0, choice;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int ar[n];
    printf("Enter the array\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    printf("\nIn which order do you want to sort?\n");
    printf("\n1.Ascending");
    printf("\n2.Descending");
    printf("\nEnter your choice (Take input 1 or 2) ");
    scanf("%d", &choice);
    while (choice != 1 && choice != 2)
    {
        printf("\nInvalid choice. Please enter your choice again.");
        printf("\nIn which order do you want to sort?\n");
        printf("\n1.Ascending");
        printf("\n2.Descending");
        printf("\nEnter your choice (Take input 1 or 2) ");
        scanf("%d", &choice);
    }
    if (choice == 1)
    {
        for (int j = 1; j < n; j++)
        {
            key = ar[j];
            k = j - 1;
            while (k >= 0 && ar[k] > key)
            {
                ar[k + 1] = ar[k];
                k--;
                flag++;
            }
            ar[k + 1] = key;
        }
        if (flag == 0)
        {
            printf("\nInput array is already sorted\n");
            return 0;
        }
        printf("\nSorted array is below\n");
        for (int i = 0; i < n; i++)
            printf("%d ", ar[i]);
        printf("\nShifting happens %d times", flag);
    }
    else
    {
        for (int j = 1; j < n; j++)
        {
            key = ar[j];
            k = j - 1;
            while (k >= 0 && ar[k] < key)
            {
                ar[k + 1] = ar[k];
                k--;
                flag++;
            }
            ar[k + 1] = key;
        }
        if (flag == 0)
        {
            printf("\nInput array is already sorted\n");
            return 0;
        }
        printf("\nSorted array is below\n");
        for (int i = 0; i < n; i++)
            printf("%d ", ar[i]);
        printf("\nShifting happens %d times", flag);
    }
    return 0;
}