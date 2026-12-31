#include <stdio.h>
int n;
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
int partition(int a[], int lb, int ub)
{
    int pivot = a[lb];
    int i = lb, j = ub;
    while (i < j)
    {
        while (a[i] <= pivot && i < ub)
            i++;
        while (a[j] > pivot)
            j--;
        if (i < j)
            swap(&a[i], &a[j]);
    }
    swap(&a[lb], &a[j]);
    return j;
}
void quicksort(int a[], int lb, int ub)
{
    if (lb < ub)
    {
        int loc = partition(a, lb, ub);
        quicksort(a, lb, loc - 1);
        quicksort(a, loc + 1, ub);
    }
}
int main()
{
    int n;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int a[n];
    printf("Enter the array\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    quicksort(a, 0, n - 1);
    printf("Sorted array is below\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
