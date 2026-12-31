#include <stdio.h>
int main()
{
    int n, key, s, e, m;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int a[n];
    printf("Enter the array\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("\nEnter the element which you want to find ");
    scanf("%d", &key);
    if (a[0] < a[n - 1])
    {
        s = 0;
        e = n - 1;
        while (s <= e)
        {
            m = (s + e) / 2;
            if (a[m] == key)
            {
                printf("\nElement found at index at %d", m);
                return 0;
            }
            else if (a[m] < key)
            {
                s = m + 1;
            }
            else
            {
                e = m - 1;
            }
        }
    }
    else
    {
        s = 0;
        e = n - 1;
        while (s <= e)
        {
            m = (s + e) / 2;
            if (a[m] == key)
            {
                printf("\nElement found at index at %d", m);
                return 0;
            }
            else if (a[m] > key)
            {
                s = m + 1;
            }
            else
            {
                e = m - 1;
            }
        }
    }
    printf("\nElement not found\n");
    return 0;
}