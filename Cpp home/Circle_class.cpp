#include <iostream>
using namespace std;

class Circle
{
public:
    double radius; // Public attribute for radius

private:
    double area; // Private attribute for area

public:
    // Constructor to initialize radius and calculate area
    Circle(double r)
    {
        radius = r;
        area = 3.14159 * radius * radius;
    }

    // Copy the area from another Circle object
    void copyArea(const Circle& other)
    {
        this->area = other.area;
    }

    // Method to display the area
    void displayArea() const
    {
        cout << "Area: " << area << endl;
    }
};

int main()
{
    // Create a Circle object with radius 5
    Circle c1(5);
    c1.displayArea();

    // Create another Circle object with radius 3
    Circle c2(3);
    c2.displayArea();

    // Copy the area of c1 into c2
    c2.copyArea(c1);

    // Display the area of c2 after copying
    cout << "After copying the area from c1:" << endl;
    c2.displayArea();

    return 0;
}
