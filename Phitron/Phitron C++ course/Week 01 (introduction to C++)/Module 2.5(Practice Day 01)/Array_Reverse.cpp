#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    for (int i = 0, j = n - 1; i < j; i++, j--)
        swap(ar[i], ar[j]);
    for (int i = 0; i < n; i++)
        cout << ar[i] << " ";
    return 0;
}