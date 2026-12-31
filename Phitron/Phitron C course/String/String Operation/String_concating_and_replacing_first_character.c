#include <stdio.h>
#include <string.h>
int main()
{
    char s[11], t[11];
    scanf("%s%s", s, t);
    int l_s = strlen(s), l_t = strlen(t);
    printf("%d %d\n", l_s, l_t);
    printf("%s%s\n", s, t);
    char temp = s[0];
    s[0] = t[0];
    t[0] = temp;
    printf("%s %s", s, t);
    return 0;
}