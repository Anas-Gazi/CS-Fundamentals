#include <iostream>
using namespace std;

class Shape
{
protected:
    double a, b;

public:
    void getData()
    {
        cin >> a >> b;
    }
};

class Rectangle : public Shape
{
public:
    void area()
    {
        cout << "Area of Rectangle: " << a * b << endl;
    }
};

class Square : public Shape
{
public:
    void area()
    {
        cout << "Area of Square: " << a * a << endl;
    }
};

int main()
{
    Rectangle r;
    Square s;

    cout << "Enter length and width: ";
    r.getData();
    r.area();

    cout << "Enter side of square: ";
    s.getData();
    s.area();

    return 0;
}