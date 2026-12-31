#include <stdio.h>

int main()
{
    char S[1001]={0};
    printf("Enter the string\n");

    scanf("%s", S);

    int F[26] = {0};

    for (int i = 0; S[i] != '\0'; i++)
    {
        F[S[i] - 'a']++;
    }

    for (int i = 0; i < 26; i++)
    {
        if (F[i] > 0)
        {
            printf("%c : %d\n", 'a' + i, F[i]);
        }
    }

    return 0;
}