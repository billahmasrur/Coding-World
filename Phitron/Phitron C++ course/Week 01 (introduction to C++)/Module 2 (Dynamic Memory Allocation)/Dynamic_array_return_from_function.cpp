#include <bits/stdc++.h>
using namespace std;
int *fun() // here return type is int*, as name of array is stores the address of 0th index.
{
    int *a = new int[5];
    for (int i = 0; i < 5; i++)
        cin >> a[i];
    return a;
}
using namespace std;
int main()
{
    int *x = fun();
    for (int i = 0; i < 5; i++)
    {
        cout << x[i] << endl;
    } // here shows segmentation error. Because the array is already vanished from stack memory
      // after returning from fun() function.
      // but when it comes to dynamic array, here no segmentation fault will detect.
    return 0;
}