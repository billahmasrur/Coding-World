#include <iostream>
using namespace std;
void heapify(int ar[], int n, int i)
{
    int l = 2 * i + 1, r = 2 * i + 2, large = i;
    if (l < n && ar[l] > ar[large])
        large = l;
    if (r < n && ar[r] > ar[large])
        large = r;
    if (large != i)
    {
        swap(ar[i], ar[large]);
        heapify(ar, n, large);
    }
}
void heapsort(int ar[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(ar, n, i);
    for (int i = n - 1; i > 0; i--)
    {
        swap(ar[i], ar[0]);
        heapify(ar, i, 0);
    }
}
int main()
{
    int n;
    cin >> n;
    int ar[n];
    for (int &el : ar)
        cin >> el;
    heapsort(ar, n);
    for (int el : ar)
        cout << el << " ";
    cout << endl;
    return 0;
}