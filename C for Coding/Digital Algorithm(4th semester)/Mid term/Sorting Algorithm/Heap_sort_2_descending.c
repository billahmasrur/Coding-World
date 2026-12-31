#include <stdio.h>
void swap(int *a, int *b)
{
    int c = *a;
    *a = *b;
    *b = c;
}
void heapify(int ar[], int n, int i)
{
    int l = 2 * i + 1, r = 2 * i + 2, large = i;
    if (l < n && ar[l] < ar[large])
        large = l;
    if (r < n && ar[r] < ar[large])
        large = r;
    if (large != i)
    {
        swap(&ar[i], &ar[large]);
        heapify(ar, n, large);
    }
}
void heapsort(int ar[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(ar, n, i);
    for (int i = n - 1; i > 0; i--)
    {
        swap(&ar[i], &ar[0]);
        heapify(ar, i, 0);
    }
}

int main()
{
    int n;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int ar[n];
    printf("\nEnter the array\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    heapsort(ar, n);
    printf("\nSorted array is below\n");
    for (int i = 0; i < n; i++)
        printf("%d ", ar[i]);
    return 0;
}