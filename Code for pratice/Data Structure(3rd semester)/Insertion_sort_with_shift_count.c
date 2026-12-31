#include <stdio.h>
int main()
{
    int n, key, k, flag = 0, ch;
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
    scanf("%d", &ch);
    while (ch != 1 && ch != 2)
    {
        printf("\nInvalid choice. Please enter your choice again.");
        printf("\nIn which order do you want to sort?\n");
        printf("\n1.Ascending");
        printf("\n2.Descending");
        printf("\nEnter your choice (Take input 1 or 2) ");
        scanf("%d", &ch);
    }
    if (ch == 1)
    {
        for (int j = 1; j < n; j++)
        {
            key = ar[j];
            k = j - 1;
            while (k >= 0 && ar[k] > key)
            {
                ar[k + 1] = ar[k];
                k--;
                // flag = 1;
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
    if (ch == 2)
    {
        for (int j = 1; j < n; j++)
        {
            key = ar[j];
            k = j - 1;
            while (k >= 0 && ar[k] < key)
            {
                ar[k + 1] = ar[k];
                k--;
                // flag = 1;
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