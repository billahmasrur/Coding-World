#include <stdio.h>
#include <stdbool.h>
int main()
{
    int n, count = 0;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    bool is_operate = true;
    while (true)
    {
        for (int i = 0; i < n; i++)
        {
            if (ar[i] % 2 == 0)
                ar[i] /= 2;
            else
            {
                is_operate = false;
                break;
            }
        }
        if (is_operate == false)
            break;
        count++;
    }
    printf("%d", count);
    return 0;
}