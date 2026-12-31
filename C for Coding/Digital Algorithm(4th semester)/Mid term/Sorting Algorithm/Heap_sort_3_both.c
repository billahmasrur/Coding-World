#include <stdio.h>
void swap(int *a, int *b)
{
    int c = *a;
    *a = *b;
    *b = c;
}
void heapify_1(int ar[], int n, int i)
{
    int l = 2 * i + 1, r = 2 * i + 2, large = i;
    if (l < n && ar[l] > ar[large])
        large = l;
    if (r < n && ar[r] > ar[large])
        large = r;
    if (large != i)
    {
        swap(&ar[i], &ar[large]);
        heapify_1(ar, n, large);
    }
}
void heapsort_1(int ar[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify_1(ar, n, i);
    for (int i = n - 1; i > 0; i--)
    {
        swap(&ar[i], &ar[0]);
        heapify_1(ar, i, 0);
    }
}
void heapify_2(int ar[], int n, int i)
{
    int l = 2 * i + 1, r = 2 * i + 2, small = i;
    if (l < n && ar[l] < ar[small])
        small = l;
    if (r < n && ar[r] < ar[small])
        small = r;
    if (small != i)
    {
        swap(&ar[i], &ar[small]);
        heapify_2(ar, n, small);
    }
}
void heapsort_2(int ar[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify_2(ar, n, i);
    for (int i = n - 1; i > 0; i--)
    {
        swap(&ar[i], &ar[0]);
        heapify_2(ar, i, 0);
    }
}

int main()
{
    int n, ch;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int ar[n];
    printf("\nEnter the array\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    printf("\nIn which order do you want to sort?");
    printf("\n1.Ascending");
    printf("\n2.Descending");
    printf("\nEnter your choice(Take input 1 or 2) ");
    scanf("%d", &ch);
    while (ch != 1 && ch != 2)
    {
        printf("\nInvalid choice. Enter your choice again.");
        printf("\nIn which order do you want to sort?");
        printf("\n1.Ascending");
        printf("\n2.Descending");
        printf("\nEnter your choice(Take input 1 or 2) ");
        scanf("%d", &ch);
    }
    if (ch == 1)
        heapsort_1(ar, n);
    if (ch == 2)
        heapsort_2(ar, n);
    printf("\nSorted array is below\n");
    for (int i = 0; i < n; i++)
        printf("%d ", ar[i]);
    return 0;
}