#include <stdio.h>
void hello(int i)
{
    if (i == 11) // end condition
        return;
    printf("%d\n", i);
    hello(i + 1); // increment
}
int main()
{
    // int i = 5;
    hello(1); // starting
    return 0;
}
// this recursion process is looks similar to loop. for example,
// for(starting;end condition;increment/decrement){}