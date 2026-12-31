#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    string name;
    int roll, mark;
};
bool cmp(Student l, Student r)
{
    // METHOD 1:
    //  if (l.mark > r.mark)
    //      return true;
    //  else if (l.mark < r.mark)
    //      return false;
    //  else //this sort the roll in ascending when marks are same.
    //  {
    //      if (l.roll < r.roll)
    //          return true;
    //      else
    //          return false;
    //  }
    // METHOD 2:
    //  if (l.mark > r.mark)
    //      return true;
    //  else if (l.mark < r.mark)
    //      return false;
    //  else                        // this sort the roll in ascending when marks are same.
    //      return l.roll < r.roll; // it does the ascending roll sort
    // METHOD 3:
    if (l.mark == r.mark)       // this is shortcut form of above condition handling
        return l.roll < r.roll; // return true when condition is true, else returns false
    else
        return l.mark > r.mark;
    // METHOD 4:
    // return (l.mark == r.mark) ? l.roll < r.roll : l.mark > r.mark; // by ternary operator, just one line it's judged
}
int main()
{
    int n;
    cin >> n;
    Student ar[n];
    cout << "Enter name->roll->mark" << endl;
    for (int i = 0; i < n; i++)
        cin >> ar[i].name >> ar[i].roll >> ar[i].mark;
    sort(ar, ar + n, cmp);
    for (int i = 0; i < n; i++)
        cout << ar[i].name << " " << ar[i].roll << " " << ar[i].mark << endl;
    return 0;
}