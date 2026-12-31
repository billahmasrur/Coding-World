#include <stdio.h>
#include <string.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        char str[101];
        scanf("%s", str);
        int l = strlen(str);
        if (l > 10)
            printf("%c%d%c\n", str[0], l - 2, str[l - 1]);
        else
            printf("%s\n", str);
    }
    return 0;
}