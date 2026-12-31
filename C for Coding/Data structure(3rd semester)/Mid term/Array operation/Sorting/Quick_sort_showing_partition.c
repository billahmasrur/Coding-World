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

    printf("\nPartitioning with pivot %d\n", pivot);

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
    printf("Array after partition ");
    for (int k = 0; k < n; k++)
        printf("%d ", a[k]);
    printf("\n");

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
    printf("Enter the size of array ");
    scanf("%d", &n);
    int a[n];

    printf("Enter the array\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    quicksort(a, 0, n - 1);

    printf("\nSorted array is below\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
