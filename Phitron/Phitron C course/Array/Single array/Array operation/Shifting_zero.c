#include <stdio.h>
void shift(int a[], int n)
{
    for (int i = 0; i < n; i++)
        if (a[i] != 0)
            printf("%d ", a[i]);
    for (int i = 0; i < n; i++)
        if (a[i] == 0)
            printf("%d ", a[i]);
}
int main()
{
    int n;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    shift(ar, n);
    return 0;
}