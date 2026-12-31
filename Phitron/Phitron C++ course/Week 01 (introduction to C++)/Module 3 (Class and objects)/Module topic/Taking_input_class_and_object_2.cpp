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
    cin.getline(a.name, 100); // taking input name with space through getline.

    cin >> a.roll >> a.gpa;
    cin.ignore(); // it ignores the enter. If it not, then information of b student becomes garbage value
                  // because of taking input enter after 15th line and it's a error.
                  // ignore() function is used for this condition. The condition is, when it needs to take input at second line after taking 1st line input.

    cin.getline(b.name, 100);
    cin >> b.roll >> b.gpa;
    cout << a.name << endl
         << a.roll << endl
         << a.gpa << endl;
    cout << b.name << endl
         << b.roll << endl
         << b.gpa << endl;
    return 0;
}