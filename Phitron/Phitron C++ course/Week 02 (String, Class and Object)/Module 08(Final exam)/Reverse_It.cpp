#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name, section;
    int cls, id;
};
int main()
{
    int n;
    cin >> n;
    Student ar[n];
    for (int i = 0; i < n; i++)
        cin >> ar[i].name >> ar[i].cls >> ar[i].section >> ar[i].id;
    for (int i = 0, j = n - 1; i < j; i++, j--)
        swap(ar[i].section, ar[j].section);
    for (int i = 0; i < n; i++)
        cout << ar[i].name << " " << ar[i].cls << " " << ar[i].section << " " << ar[i].id << endl;
    return 0;
}