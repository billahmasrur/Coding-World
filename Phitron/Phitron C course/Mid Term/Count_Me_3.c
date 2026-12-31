#include <stdio.h>
#include <string.h>
int main()
{
    int t = 0;
    scanf("%d", &t);
    while (t--)
    {
        char s[10001];
        int cap = 0, small = 0, dig = 0;
        scanf("%s", s);
        for (int i = 0; i < strlen(s); i++)
        {
            if (s[i] >= 'a' && s[i] <= 'z')
                small++;
            else if (s[i] >= 'A' && s[i] <= 'Z')
                cap++;
            else if (s[i] >= '0' && s[i] <= '9')
                dig++;
        }
        printf("%d %d %d\n", cap, small, dig);
    }
    return 0;
}