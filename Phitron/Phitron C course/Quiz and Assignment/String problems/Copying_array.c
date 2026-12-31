#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    int m;
    scanf("%d", &m);
    int b[m];
    for (int i = 0; i < m; i++)
        scanf("%d", &b[i]);
    int c[n + m];
    for (int i = 0; i < n; i++)
        c[i] = a[i]; // copying 1st array
    for (int i = 0; i < m; i++)
        c[i + n] = b[i]; // copying 2nd array
    for (int i = 0; i < n + m; i++)
        printf("%d ", c[i]); // printing after copy
    return 0;
}
