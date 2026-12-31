#include <stdio.h>
int main()
{
    int n, key, i, j = 0, flag = 0, f;
    printf("Enter the size of array ");
    scanf("%d", &n);
    printf("Enter your array\n");
    int ar[n];
    for (i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    printf("Enter the element which u want to found ");
    scanf("%d", &key);
    while (j < n)
    {
        if (key == ar[j])
        {
            f = j;
            flag++;
        }
        j++;
    }
    if (flag)
        printf("Element found at index %d\n", f);
    else
        printf("Element not found\n");
    return 0;
}