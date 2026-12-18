// C++ Program to Add Two Complex Numbers Using Operator Overloading
#include <iostream>
using namespace std;

class Complex
{
    int real, imaginary;

public:
    void input()
    {
        cin >> real >> imaginary;
    }

    Complex operator+(Complex c)
    {
        Complex temp;
        temp.real = real + c.real;
        temp.imaginary = imaginary + c.imaginary;
        return temp;
    }

    void display()
    {
        cout << real << " + " << imaginary << "i";
    }
};

int main()
{
    Complex c1, c2, c3;

    c1.input();
    c2.input();

    c3 = c1 + c2;

    c3.display();

    return 0;
}