#include <bits/stdc++.h>
using namespace std;
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
bool sorted = true;
void sort1(int ar[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (ar[i] > ar[j])
            {
                swap(&ar[i], &ar[j]);
                sorted = false;
            }
        }
    }
}
void sort2(int ar[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (ar[i] < ar[j])
            {
                sorted = false;
                swap(&ar[i], &ar[j]);
            }
        }
    }
}
int main()
{
    int n, ch;
    cout << "Enter the size of array " << endl;
    cin >> n;
    int ar[n];
    cout << "Enter the array" << endl;
    for (int i = 0; i < n; i++)
        cin >> ar[i];
    cout << "In which order do you want to sort?" << endl
         << "1. Ascending" << endl
         << "2. Descending" << endl
         << "Enter your choice(Take input 1 or 2) " << endl;
    cin >> ch;
    while (ch != 1 && ch != 2)
    {
        cout << "Invalid choice taken. Please enter valid choice." << endl;
        cout << "In which order do you want to sort?" << endl
             << "1. Ascending" << endl
             << "2. Descending" << endl
             << "Enter your choice(Take input 1 or 2) " << endl;
        cin >> ch;
    }
    if (ch == 1)
    {
        sort1(ar, n);
        if (sorted)
        {
            cout << "The array is already sorted" << endl;
            return 0;
        }
    }
    if (ch == 2)
    {
        sort2(ar, n);
        if (sorted)
        {
            cout << "The array is already sorted" << endl;
            return 0;
        }
    }
    cout << "Sorted array is below" << endl;
    for (int i = 0; i < n; i++)
        cout << ar[i] << " ";
    return 0;
}