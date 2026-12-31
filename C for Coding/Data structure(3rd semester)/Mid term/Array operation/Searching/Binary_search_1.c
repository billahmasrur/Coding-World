#include <stdio.h>
int binary_search(int a[], int n, int key)
{
    int l = 0;
    int r = n - 1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        if (a[mid] == key)
        {
            return mid;
        }
        else if (a[mid] < key)
        {
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }
    return -1;
}
int main()
{
    int n, key;
    printf("Enter the size of array ");
    scanf("%d", &n);
    printf("Enter the array\n");
    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Enter the element which you want to found ");
    scanf("%d", &key);
    int r = binary_search(a, n, key);
    if (r == -1)
        printf("Element not found\n");
    else
        printf("Element found at index %d\n", r);
    return 0;
}