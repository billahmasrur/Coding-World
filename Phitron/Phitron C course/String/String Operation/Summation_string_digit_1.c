#include <stdio.h>
#include <string.h>
int main()
{
    char S[1000001];
    scanf("%s", S);
    int sum = 0, length = strlen(S);
    for (int i = 0; i < length; i++)
    {
        sum += S[i] - '0'; // or sum +=S[i]-48 can be used; as ascii value of character '0' is 48.
        // printf("%d\n",S[i]); it prints the ascii value of taken input.
    }
    printf("%d", sum);
    return 0;
}