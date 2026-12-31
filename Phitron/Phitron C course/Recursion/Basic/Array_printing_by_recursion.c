#include <stdio.h>
void print_array(int a[], int n, int i)
{
    if (i == n) // because print should up to array size
        return;
    // printf("%d ", a[i]); // print from start
    print_array(a, n, i + 1);
    printf("%d ", a[i]); // print from end
}
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    print_array(a, n, 0); // 0 for starting from 0.
    return 0;
}