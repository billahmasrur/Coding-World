// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d", &n);
//     int ar[n];
//     for (int i = 0; i < n; i++)
//         scanf("%d", &ar[i]);
//     for (int i = n - 1; i >= 0; i--)
//     {
//         if (i % 2 == 0)
//             printf("%d ", ar[i]);
//     }
//     return 0;
// }
#include <stdio.h>
void print_array(int a[], int n, int i)
{
    if (i == n) 
    {
        return;
    }
    print_array(a, n, i + 1);
    if (i % 2 == 0)
        printf("%d ", a[i]); 
}
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    print_array(a, n, 0); 
    return 0;
}