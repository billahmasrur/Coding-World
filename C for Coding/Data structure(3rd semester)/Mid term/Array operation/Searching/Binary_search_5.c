#include <stdio.h>
int check_order(int ar[], int n)
{
    int asc = 1, desc = 1;
    for (int i = 0; i < n - 1; i++)
    {
        if (ar[i] > ar[i + 1])
            asc = 0;
        if (ar[i] < ar[i + 1])
            desc = 0;
    }
    if (asc)
        return 1;
    if (desc)
        return -1;
    return 0;
}
int main()
{
    int n = 0, key = 0, s, e, m,order;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int a[n];
    while (1)
    {
        printf("Enter the array\n");
        for (int i = 0; i < n; i++)
            scanf("%d", &a[i]);
        order = check_order(a, n);
        if (order == 0)
            printf("\nArray is not sorted. Please take input again.\n");
        else
            break;
    }
    printf("\nEnter the element which you want to find ");
    scanf("%d", &key);
    if (order==1)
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