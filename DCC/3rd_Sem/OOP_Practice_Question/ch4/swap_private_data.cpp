#include <iostream>
using namespace std;

class Number
{
    int a, b;

public:
    void input()
    {
        cin >> a >> b;
    }

    friend void swap(Number &n);

    void display()
    {
        cout << a << " " << b;
    }
};

void swap(Number &n)
{
    int temp = n.a;
    n.a = n.b;
    n.b = temp;
}

int main()
{
    Number n;

    cout << "Enter two numbers: ";
    n.input();

    swap(n);

    cout << "After swapping: ";
    n.display();

    return 0;
}