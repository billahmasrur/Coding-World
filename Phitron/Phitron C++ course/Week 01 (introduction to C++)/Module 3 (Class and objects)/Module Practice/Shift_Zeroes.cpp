#include <bits/stdc++.h>
using namespace std;
void shift_zero(int ar[], int n)
{
    for (int i = 0; i < n; i++)
        if (ar[i] != 0)
            cout << ar[i] << " ";
    for (int i = 0; i < n; i++)
        if (ar[i] == 0)
            cout << ar[i] << " ";
}
int main()
{
    int n;
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++)
        cin >> ar[i];
    shift_zero(ar, n);
    return 0;
}