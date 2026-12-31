#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int ar[n];
    // for (int &el : ar)
    //     cin >> el;
    // for (int el : ar)
    //     cout << el << endl;
    for (int i = 0; i < n; i++)
        cin >> ar[i];
    reverse(ar, ar + n); // this reverse function reverse the array.
    for (int a : ar)     // syntax is reverse(starting,ending)
        cout << a << " ";
    return 0;
}