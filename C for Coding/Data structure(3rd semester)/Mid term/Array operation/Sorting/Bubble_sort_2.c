#include <stdio.h>
int main()
{
    int n=0, flag = 0, a[n];
    printf("Enter the size of array ");
    scanf("%d", &n);
    printf("Enter your array\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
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
    while (flag == 0)
    {
        printf("Input array is already sorted.\n\nPlease take input unsorted array.\n");
        printf("Enter the array\n");
        for (int i = 0; i < n; i++)
            scanf("%d", &a[i]);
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
    }
    printf("Sorted array is below\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
