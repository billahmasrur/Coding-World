#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    // sort(a, a + n); // syntax(starting,ending) starting -> which position to start
    //   ending -> which position to end. This function sort element from starting point to (ending point-1)
    //   for example here the function sort element from 0th to 6th index of the array. That's why ending point is a+7 or(0+7) or 7
    //   a=0[from the concept of pointer of array].
    sort(a, a + n, greater<int>()); // this does descending sort. Syntax is [sort(start,end,greater<array datatype>())]
                                    //  greater<array_datatype>() is a built in compare function

    for (int i = 0; i < n; i++) // sort() function does ascending sort.
        cout << a[i] << " ";
    return 0;
}