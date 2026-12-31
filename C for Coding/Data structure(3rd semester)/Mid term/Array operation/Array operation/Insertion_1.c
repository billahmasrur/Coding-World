#include <stdio.h>
int main()
{
    int n, key, val;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int a[100];
    printf("\nEnter the array\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("\nEnter the position where you want to insert (it should be 1 to %d) ", n + 1);
    scanf("%d", &key);
    printf("\nEnter that value ");
    scanf("%d", &val);
    if (key < 1 || key > n + 1)
    {
        printf("\nPosition not found.\n\nThe element can't be entered\n");
        return 0;
    }
    else
    {
        for (int i = n; i >= key; i--)
        {
            a[i] = a[i - 1];
        }
        a[key - 1] = val;
        n++;
    }
    printf("\nUpdated array is below\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
