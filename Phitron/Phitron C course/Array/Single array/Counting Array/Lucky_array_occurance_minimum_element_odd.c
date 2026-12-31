#include <stdio.h>
int main()
{
    int n, frq = 0;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    int min = ar[0];
    for (int i = 0; i < n; i++)
        if (ar[i] < min)
            min = ar[i];
    for (int i = 0; i < n; i++)
        if (ar[i] == min)
            frq++;
    if (frq % 2 == 1)
        printf("Lucky");
    else
        printf("Unlucky");
    return 0;
}