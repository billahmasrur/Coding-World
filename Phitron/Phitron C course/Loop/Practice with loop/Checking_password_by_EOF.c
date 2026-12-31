// EOF -> End of file.
#include <stdio.h>
int main()
{
    int p;
    while (scanf("%d", &p))
    {
        if (p == 1999)
        {
            printf("Correct\n");
            break;
        }
        else
            printf("Wrong");
    }
    return 0;
}