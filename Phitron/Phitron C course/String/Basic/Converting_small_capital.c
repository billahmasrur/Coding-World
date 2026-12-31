#include <stdio.h>
int main()
{
    char l;
    scanf("%c", &l);
    if (l >= 'a' && l <= 'z')
        printf("%c", l - 32);
    if (l >= 'A' && l <= 'Z')
        printf("%c", l + 32);
    return 0;
}