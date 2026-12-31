#include <stdio.h>
int fact(int n)
{
    if (n == 0 || n == 1)
        return 1;
    return n * fact(n - 1);
}
int fibo(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fibo(n - 1) + fibo(n - 2);
}
int binary_search(int ar[], int l, int h, int key)
{
    if (l > h)
        return -1;
    int m = l + (h - l) / 2;
    if (ar[m] == key)
        return m;
    else if (ar[m] > key)
        return binary_search(ar, l, m - 1, key);
    else
        return binary_search(ar, m + 1, h, key);
}
void TOH(int n, char s, char a, char d)
{
    if (n == 1)
    {
        printf("\nMove disk 1 from %c to %c\n", s, d);
        return;
    }
    TOH(n - 1, s, d, a);
    printf("\nMove disk %d from %c to %c\n", n, s, d);
    TOH(n - 1, a, s, d);
}

int main()
{
    int fct = 5;
    printf("\nFactorial of %d is %d\n", fct, fact(fct));
    int fib = 7;
    printf("\nFibonacci series up to %d is", fib);
    for (int i = 0; i < fib; i++)
    {
        printf("%d ", fibo(i));
    }
    int ar[] = {1, 3, 5, 7, 9, 11, 13};
    int size = sizeof(ar) / sizeof(ar[0]);
    int key = 7;
    int res = binary_search(ar, 0, size - 1, key);
    if (res != -1)
        printf("\nElement %d found at index %d\n", key, res);
    else
        printf("\nElement %d not found in the array\n", key);
    int d = 3;
    printf("\nTower of Hanoi moves for %d disks\n", d);
    TOH(d, 'A', 'B', 'C');
    return 0;
}
