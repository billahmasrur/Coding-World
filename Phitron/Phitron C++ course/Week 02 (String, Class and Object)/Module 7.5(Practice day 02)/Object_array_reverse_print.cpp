#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name;
    int roll, mark;
};
int main()
{
    int n;
    cin >> n;
    Student ar[n];
    for (int i = 0; i < n; i++)
        cin >> ar[i].name >> ar[i].roll >> ar[i].mark;
    // for (int i = n - 1; i >= 0; i--)
    //     cout << ar[i].name << " " << ar[i].roll << " " << ar[i].mark << endl;
    reverse(ar, ar + n);
    for (Student s : ar)
        cout << s.name << " " << s.roll << " " << s.mark << endl;
    return 0;
}