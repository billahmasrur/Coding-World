#include <stdio.h>
int main()
{
    int n, cnt1 = 0, cnt2 = 0;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    for (int i = 0; i < n; i++)
    {
        if (ar[i] % 2 == 0)
            cnt1++;
        else if (ar[i] % 3 == 0)
            cnt2++;
    }
    printf("%d %d", cnt1, cnt2);
    return 0;
}