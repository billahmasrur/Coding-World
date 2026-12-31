#include <stdio.h>
int main()
{
    int n;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int a[n + 1];
    printf("\nHere is the array.\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    int idx, val;
    printf("\nEnter the array index number where you want to insert a value ");
    scanf("%d", &idx);
    printf("\nEnter the value which you want to insert at that array index number ");
    scanf("%d", &val);
    for (int i = n; i >= idx + 1; i--)
    {
        a[i] = a[i - 1];
    }
    a[idx] = val;
    printf("\nHere's your expected output\n");
    for (int i = 0; i <= n; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}
