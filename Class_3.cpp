#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name;
    int roll, marks;
};
bool cmp(Student l, Student r)
{
    // if (l.marks == r.marks)
    //     return l.roll < r.roll;
    // else
    //     return l.marks > r.marks;
    return l.marks == r.marks ? l.roll < r.roll : l.marks > r.marks;
}
int main()
{
    int n;
    cin >> n;
    Student ar[n];
    // cout << "Name->Roll->Marks" << endl;
    for (int i = 0; i < n; i++)
        cin >> ar[i].name >> ar[i].roll >> ar[i].marks;
    sort(ar, ar + n, cmp);
    for (int i = 0; i < n; i++)
        cout << ar[i].name << " " << ar[i].roll << " " << ar[i].marks << endl;
    return 0;
}