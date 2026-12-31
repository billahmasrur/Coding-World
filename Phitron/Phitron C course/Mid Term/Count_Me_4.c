#include <stdio.h>
#include <string.h>
int main()
{
    char s[10001];
    scanf("%s", s);
    int fr[26] = {0};
    for (int i = 0; i < strlen(s); i++)
        fr[s[i] - 'a']++;
    for (int i = 0; i < 26; i++)
        if (fr[i] > 0)
            printf("%c - %d\n", i + 97, fr[i]);
    return 0;
}