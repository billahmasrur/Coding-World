#include <stdio.h>
#include <stdbool.h>
int main()
{
    int n;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    int i = 0, j = n - 1;
    bool is_pal = true;
    while (i < j)
    {
        if (ar[i] != ar[j])
        {
            is_pal = false;
            break;
        }
        i++;
        j--;
    }
    if (is_pal)
        printf("YES");
    else
        printf("NO");
    return 0;
}
