#include <stdio.h>
int main()
{
    int n, key, s, e, m;
    printf("Enter the size of array ");
    scanf("%d", &n);
    printf("Enter the array\n");
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    printf("\nEnter the element which you want to find ");
    scanf("%d", &key);
    s = 0;
    e = n - 1;
    while (s <= e)
    {
        m = (s + e) / 2;
        if (ar[m] == key)
        {
            printf("\nElement found at index at %d", m);
            return 0;
        }
        else if (ar[m] < key)
        {
            s = m + 1;
        }
        else
        {
            e = m - 1;
        }
    }
    printf("\nElement not found\n");
    return 0;
}