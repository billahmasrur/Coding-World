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
    cout << "Enter name->roll->marks" << endl;
    Student a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i].name >> a[i].roll >> a[i].mark;
    Student mn, mx;
    mn.mark = INT_MAX; // when it comes to integer compare, have to declare integer datatype
    mx.mark = INT_MIN; // when it comes to object compare, have to declare Student datatype
    for (int i = 0; i < n; i++)
    {
        if (a[i].mark < mn.mark) // comparing mark of a[i] object with mark of mn object.
            mn = a[i];           // storing a[i] object into mn object
                       //  as a result, all info of a[i] object will copy into mn object
        if (a[i].mark > mx.mark)
            mx = a[i];
    }
    cout << mx.name << " " << mx.roll << " " << mx.mark << endl;
    cout << mn.name << " " << mn.roll << " " << mn.mark << endl;
    return 0;
}