#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    scanf("%d", &n);
    while (n--)
    {
        char s[55], t[55];
        scanf("%s%s", s, t);
        int l_s = strlen(s), l_t = strlen(t);
        int i;
        for (i = 0; i < l_s && i < l_t; i++)
            printf("%c%c", s[i], t[i]);
        if (i < l_s)
            for (; i < l_s; i++)
                printf("%c", s[i]);
        if (i < l_t)
            for (; i < l_t; i++)
                printf("%c", t[i]);
        printf("\n");
    }
    return 0;
}