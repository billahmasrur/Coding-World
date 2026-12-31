#include <stdio.h>
int main()
{
    int x = 100;
    printf("%d\n", x);
    printf("%p\n", &x);
    int *ptr;
    ptr = &x;
    *ptr = 200; // makes value 200 at address of x variable. Address to value called dereference. Vice versa is called reference.
    // printf("%d\n", *ptr); //*ptr accessing the value stored at address.
    printf("%d", x);
    return 0;
}