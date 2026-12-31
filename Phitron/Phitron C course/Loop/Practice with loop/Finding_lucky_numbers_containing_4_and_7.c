#include <stdio.h>
#include <stdbool.h>
int main()
{
    int n;
    scanf("%d", &n);
    int ar[] = {4, 7, 44, 47, 74, 77, 444, 447, 474, 477, 744, 747, 774, 777};
    bool is_lucky = false;
    for (int i = 0; i < 14; i++)
    {
        if (n % ar[i] == 0)
        {
            is_lucky = true;
            break;
        }
    }
    if (is_lucky == false)
        printf("NO");
    else
        printf("YES");
    return 0;
}