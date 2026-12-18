// C++ Program to Overload +, -, *, / Operators for Two Float-Type Objects

#include <iostream>
using namespace std;

class Number
{
    float x;

public:
    Number(float a)
    {
        x = a;
    }

    Number operator+(Number n)
    {
        return Number(x + n.x);
    }

    Number operator-(Number n)
    {
        return Number(x - n.x);
    }

    Number operator*(Number n)
    {
        return Number(x * n.x);
    }

    Number operator/(Number n)
    {
        return Number(x / n.x);
    }

    void show()
    {
        cout << x << endl;
    }
};

int main()
{
    Number a(10.0), b(5.0);

    (a + b).show();
    (a - b).show();
    (a * b).show();
    (a / b).show();

    return 0;
}
