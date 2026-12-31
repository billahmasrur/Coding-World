#include <bits/stdc++.h>
using namespace std;
int main()
{
    int *a = new int[3];
    for (int i = 0; i < 3; i++)
        cin >> a[i];
    int *b = new int[5];
    for (int i = 0; i < 3; i++) // this loop for copying element of a[] array to b[] array
        b[i] = a[i];
    b[3] = 40;
    // assigning remaining value into b[] array.
    b[4] = 50;
    delete[] a; // deleting array for decreasing memory consumption
                // here delete[] ; this syntax for deleting array. Also, delete is a keyword from c++ language for delete something from memory.
    for (int i = 0; i < 5; i++)
        cout << b[i] << endl;

    return 0;
}