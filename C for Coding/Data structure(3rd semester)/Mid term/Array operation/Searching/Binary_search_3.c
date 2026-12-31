#include <stdio.h>
int main()
{
    int n, key, s, e, m, flag = 0;
    printf("Enter the size of array ");
    scanf("%d", &n);
    printf("Enter the array(it should be sorted by ascending)\n");
    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (int j = 0; j < n - 1; j++)
    {
        if (a[j] > a[j + 1])
        {
            flag = 1;
            break;
        }
    }
    if (flag == 0)
    {
        printf("\nEnter the element which you want to find ");
        scanf("%d", &key);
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
        printf("unsorted array or sorted by descending\n");
        return 0;
    }
    printf("\nElement not found\n");
    return 0;
}