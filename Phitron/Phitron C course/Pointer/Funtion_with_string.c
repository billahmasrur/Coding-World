#include <stdio.h>
void fun(char s[])
{
    printf("%s", s);
}
int main()
{
    char s[10];
    scanf("%s", s); // & sign is don't needed from the concept of function with array.
    // printf("%s",s);
    fun(s); // just pass the name. if size needed, then it can be calculated by built in string function.
    return 0;
}