#include <stdio.h>
void hello(int i)
{
    if (i == 0) // end condition
        return;
    printf("%d\n", i);
    hello(i - 1); // decrement
}
int main()
{
    // int i = 5;
    hello(5); // starting
    return 0;
}
// this recursion process is looks similar to loop. for example,
// for(starting;end condition;increment/decrement){}