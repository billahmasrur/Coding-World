#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name, sec;
    int roll, math_marks, cls;
    Student(string name, string sec, int roll, int cls, int math_marks)
    {
        this->name = name;
        this->sec = sec;
        this->cls = cls;
        this->roll = roll;
        this->math_marks = math_marks;
    }
};
int main()
{
    Student a("Sayem", "3", 117, 14, 98), b("Samira", "3", 85, 14, 97), c("Dip", "3", 91, 14, 95);
    if (a.math_marks >= b.math_marks && a.math_marks >= c.math_marks)
        cout << a.name << endl;
    if (b.math_marks >= a.math_marks && b.math_marks >= c.math_marks)
        cout << b.name << endl;
    if (c.math_marks >= b.math_marks && c.math_marks >= a.math_marks)
        cout << c.name << endl;
    return 0;
}