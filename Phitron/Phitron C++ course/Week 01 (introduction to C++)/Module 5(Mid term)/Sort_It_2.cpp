#include <bits/stdc++.h>
using namespace std;
long long int *sort_it(int n)
{
    long long int *ar = new long long int[n];
    for (int i = 0; i < n; i++)
        cin >> ar[i];
    sort(ar, ar + n, greater<long long int>());
    return ar;
}
int main()
{
    int n;
    cin >> n;
    long long int *ar = sort_it(n);
    for (int i = 0; i < n; i++)
        cout << ar[i] << " ";
    delete[] ar;
    return 0;
}