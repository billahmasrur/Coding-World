#include <stdio.h>
void Merge(int ar[], int s, int m, int e)
{
    int i = s;
    int j = m + 1;
    int k = s;
    int temp[100];
    while (i <= m && j <= e)
    {
        if (ar[i] < ar[j])
            temp[k++] = ar[i++];
        else
            temp[k++] = ar[j++];
    }
    while (i <= m)
        temp[k++] = ar[i++];
    while (j <= e)
        temp[k++] = ar[j++];
    for (i = s; i <= e; i++)
        ar[i] = temp[i];
}
void Merge_Sort(int ar[], int s, int e)
{
    if (s < e)
    {
        int m = (s + e) / 2;
        Merge_Sort(ar, s, m);
        Merge_Sort(ar, m + 1, e);
        Merge(ar, s, m, e);
    }
}
int main()
{
    int ar[100], n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    Merge_Sort(ar, 0, n - 1);
    printf("Sorted array:\n");
    for (i = 0; i < n; i++)
        printf("%d ", ar[i]);
    return 0;
}
