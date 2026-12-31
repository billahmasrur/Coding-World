#include <stdio.h>
int main()
{
    int n=0, flag=0,count=0;
    printf("Enter the size of array ");
    scanf("%d", &n);
    printf("Enter your array\n");
    int a[n];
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
                count++;
                flag = 1;
            }
        }
        if (flag == 0)
        {
            printf("Input array is already sorted\n");
            return 0;
        }
    }
    printf("Sorted array is below\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\nNumber of swap happened %d times\n",count);
    return 0;
}
