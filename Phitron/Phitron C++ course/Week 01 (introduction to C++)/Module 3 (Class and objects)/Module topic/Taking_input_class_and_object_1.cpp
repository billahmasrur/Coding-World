#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    char name[100];
    int roll;
    double gpa;
};
int main()
{
    Student a, b;
    cin >> a.name >> a.roll >> a.gpa; // taking input of object.
    cin >> b.name >> b.roll >> b.gpa; // b.gpa means taking input gpa of b student.
    cout << a.name << endl
         << a.roll << endl
         << a.gpa << endl;
    cout << b.name << endl
         << b.roll << endl
         << b.gpa << endl;
    return 0;
}