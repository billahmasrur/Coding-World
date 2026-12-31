#include <stdio.h>
int my_len(char str[])
{
    int cnt = 0;
    for (int i = 0; str[i] != '\0'; i++)
        cnt++;
    return cnt;
}
int main()
{
    char s[100];
    scanf("%s", s);
    printf("%d", my_len(s));
    return 0;
}