#include <stdio.h>
int main()
{
    int n;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int ar[n];
    printf("Enter the array\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    int max = ar[0];
    int min = ar[0];
    for (int i = 1; i < n; i++)
    {
        if (ar[i] > max)
            max = ar[i];
        if (ar[i] < min)
            min = ar[i];
    }
    printf("\nMaximum value in the array is %d and minimum value in the array in the array is %d", max, min);
    return 0;
}