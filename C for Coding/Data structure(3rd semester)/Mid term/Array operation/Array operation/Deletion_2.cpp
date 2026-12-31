// Lab Assignment-01
// Name: Sayem Islam Leon.
// ID: 20244103085

// Code for delete an Element by value & position.
#include <bits/stdc++.h>
using namespace std;

void deletebyval(int ar[], int &n)
{
    int val, i;
    cout << "Enter the value that you want to delete: ";
    cin >> val;

    for (i = 0; i < n; i++)
    {
        if (ar[i] == val)
        {
            for (int j = i; j < n - 1; j++)
                ar[j] = ar[j + 1];
            n--;
            break;
        }
    }
    if (i == n)
        cout << "No Matched" << endl;
}
void deletebypos(int ar[], int &n)
{
    int pos;
    cout << "Enter the insert position: ";
    cin >> pos;
    while (pos < 0 || pos > n - 1)
    {
        cout << "Invalid position entred. Please enter a valid position: ";
        cin >> pos;
    }
    for (int i = pos; i < n - 1; i++)
        ar[i] = ar[i + 1];
    n--;
}

int main()
{
    int n, c;
    cout << "Enter the size of the Array: ";
    cin >> n;
    int ar[n];
    cout << "Enter the Array: ";
    for (int i = 0; i < n; i++)
        cin >> ar[i];
    cout << "If you want to delete data with value then enter 1 else 2: ";
    cin >> c;
    while (c < 1 || c > 2)
    {
        cout << "Invalid option entred. Please enter a valid option: ";
        cin >> c;
    }
    if (c == 1)
        deletebyval(ar, n);
    else
        deletebypos(ar, n);
    cout << "The New array is: ";
    for (int i = 0; i < n; i++)
        cout << ar[i] << " ";
    cout << endl;
    return 0;
}
