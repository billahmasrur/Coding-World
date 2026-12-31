#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name;
    int roll, marks;
};
int main()
{
    int n;
    cin >> n;
    cout << "Enter name" << endl;
    cout << "Enter roll->marks" << endl;
    Student a[n]; // this array stores objects. From the theory of integer array
    // for (int i = 0; i < n; i++)                     // constructor doesn't need here. because we are using array instead of using constructor.
    //     cin >> a[i].name >> a[i].roll >> a[i].roll; // for accessing value of a class, (.) operator is used
    //                                                 // by this, taking input name without space. To take input with space, follow bellow
    // for (int i = 0; i < n; i++)
    //     cout << a[i].name << " " << a[i].roll << " " << a[i].roll << endl;
    for (int i = 0; i < n; i++)
    {
        cin.ignore();
        getline(cin, a[i].name);
        cin >> a[i].roll >> a[i].marks;
    }
    for (int i = 0; i < n; i++)
        cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl;
    return 0;
}