#include <stdio.h>
int main()
{
    int n=0, idx = 0, val = 0;
    printf("Enter the size of array ");
    scanf("%d", &n);
    int ar[n + 1];
    printf("\nEnter the array\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    printf("\nEnter the index position which you want to insert ");
    scanf("%d", &idx);
    printf("\nEnter the value which you want to insert ");
    scanf("%d", &val);
    while (idx < 0 || idx > n)
    {
        printf("\nInvalid index taken. Please take input again.");
        printf("\nEnter the index position in which you want to insert ");
        scanf("%d", &idx);
    }
    for (int i = n; i > idx; i--)
        ar[i] = ar[i - 1];
    ar[idx] = val;
    printf("\nAfter insert, given array is below\n");
    for (int i = 0; i <= n; i++)
        printf("%d ", ar[i]);
    return 0;
}