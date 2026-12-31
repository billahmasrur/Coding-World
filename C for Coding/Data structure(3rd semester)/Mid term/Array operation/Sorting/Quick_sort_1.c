#include <stdio.h>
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
    int a[] = {7, 6, 10, 5, 9, 2, 1, 15, 7};
    int n = 9;
    printf("Original array is below\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    quicksort(a, 0, n - 1);
    printf("Sorted array is below\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}
