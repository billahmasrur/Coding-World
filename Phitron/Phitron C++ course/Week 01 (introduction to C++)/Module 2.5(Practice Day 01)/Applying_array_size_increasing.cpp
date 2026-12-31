#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x, y;
    cin >> x;
    int *a = new int[x];
    for (int i = 0; i < x; i++)
        cin >> a[i];
    cin >> y;
    int *b = new int[y];
    for (int i = 0; i < x; i++)
        b[i] = a[i];
    delete[] a;
    for (int i = x; i < y; i++)
        cin >> b[i];
    for (int i = 0; i < y; i++)
        cout << b[i] << " ";
    delete[] b;
    return 0;
}