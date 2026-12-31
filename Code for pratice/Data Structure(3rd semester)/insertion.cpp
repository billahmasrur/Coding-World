#include <bits/stdc++.h>
using namespace std;
int par(int a[], int lb, int ub)
{
    int p = a[ub], i = lb - 1;
    for (int j = lb; j < ub; j++)
        if (a[j] < p)
        {
            i++;
            swap(a[j], a[i]);
        }
    i++;
    swap(a[i], a[ub]);
    return i;
}
void ins(int a[], int lb, int ub)
{
    if (lb < ub)
    {
        int pi = par(a, lb, ub);
        ins(a, lb, pi - 1);
        ins(a, pi + 1, ub);
    }
}
int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];
    ins(a, 0, n - 1);
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}