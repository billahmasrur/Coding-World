/*#include<iostream>
using namespace std;

class Square
{
private:
    float length;
    float width;

public:
    // Constructor to initialize length and width
    Square(float l, float w)
    {
        length = l;
        width = w;
    }

    // Method to calculate area
    float area()
    {
        return length * width;
    }

    // Method to display the attributes
    void display()
    {
        cout << "Length: " << length << endl;
        cout << "Width: " << width << endl;
        cout << "Area: " << area() << endl;
    }
};

int main()
{
    // Creating an object of the Square class
    Square sq(5.0, 5.0); // Initializing length and width to 5.0
    sq.display();

    return 0;
}*/
/*#include<iostream>
using namespace std;
class Teacher
{
    string address;
    public:
    string name;
    string contact;
    Teacher()
    {
        name = " ";
        contact = " ";
        address = " ";
    }
    Teacher(string n, string c, string a)
    {
        name = n;
        contact = c;
        address = a;
    }
    void display()
    {
        cout<<name<<endl<<address<<endl<<contact<<endl;
    }
};
int main()
{
    Teacher t;
    t.display();
    Teacher t1("Ashfia","243354","Mirpur");
    t1.display();
    return 0;
}*/
#include<iostream>
using namespace std;
class square
{
    int length;
    int sq;
public:
    square(int Length)
    {
        length = Length;
        sq = Length*Length;
    }
    void dis()
    {
        cout<<sq<<endl;
    }
};
int main()
{
    square s(6);
    cout<<"Area of square below\n";
    s.dis();
    return 0;
}

