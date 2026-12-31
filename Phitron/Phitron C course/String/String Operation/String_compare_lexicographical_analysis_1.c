#include <stdio.h>
int main()
{
    char X[10001], Y[10001];
    scanf("%s%s", X, Y);
    int i = 0;
    while (1)
    {
        if (X[i] == '\0' && Y[i] == '\0')
        {
            printf("Equal");
            break;
        }
        else if (X[i] == '\0')
        {
            printf("%s is smaller", X);
            break;
        }
        else if (Y[i] == '\0')
        {
            printf("%s is smaller", Y);
            break;
        }
        else if (X[i] < Y[i])
        {
            printf("%s is smaller", X);
            break;
        }
        else if (X[i] > Y[i])
        {
            printf("%s is smaller", Y);
            break;
        }
        else if (X[i] == Y[i])
            i++;
    }
    return 0;
}