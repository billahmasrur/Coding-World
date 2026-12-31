#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name;
    int roll, math_marks, cls, section;
    Student(string name, int roll, int math_marks, int cls, int section)
    {
        this->name = name;
        this->roll = roll;
        this->math_marks = math_marks;
        this->cls = cls;
        this->section = section;
    }
};
int main()
{
    string n1, n2, n3;
    int r1, r2, r3, m1, m2, m3, c1, c2, c3, s1, s2, s3;
    cout << "Enter name->section->roll->mark->class" << endl;
    cin >> n1 >> s1 >> r1 >> m1 >> c1 >> n2 >> s2 >> r2 >> m2 >> c2 >> n3 >> s3 >> r3 >> m3 >> c3;
    Student a(n1, r1, m1, c1, s1), b(n2, r2, m2, c2, s2), c(n3, r3, m3, c3, s3);
    if (a.math_marks >= b.math_marks && a.math_marks >= c.math_marks)
        cout << a.name << endl;
    if (b.math_marks >= a.math_marks && b.math_marks >= c.math_marks)
        cout << b.name << endl;
    if (c.math_marks >= a.math_marks && c.math_marks >= b.math_marks)
        cout << c.name << endl;
    // cout << a.name << endl
    //      << a.section << endl
    //      << a.roll << endl
    //      << a.math_marks << endl
    //      << a.cls << endl
    //      << b.name << endl
    //      << b.section << endl
    //      << b.roll << endl
    //      << b.math_marks << endl
    //      << b.cls << endl
    //      << c.name << endl
    //      << c.section << endl
    //      << c.roll << endl
    //      << c.math_marks << endl
    //      << c.cls << endl;
    return 0;
}