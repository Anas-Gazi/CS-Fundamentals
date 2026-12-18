// C++ Program to Perform Operations on Time Using Class
#include <iostream>
using namespace std;

class Time
{
    int hour, minute;

public:
    void gettime()
    {
        cin >> hour >> minute;
    }

    Time multiply(int n)
    {
        Time t;
        int total = (hour * 60 + minute) * n;
        t.hour = total / 60;
        t.minute = total % 60;
        return t;
    }

    Time add(Time t)
    {
        Time temp;
        int total = hour * 60 + minute + t.hour * 60 + t.minute;
        temp.hour = total / 60;
        temp.minute = total % 60;
        return temp;
    }

    void display()
    {
        cout << hour << ":" << minute << endl;
    }
};

int main()
{
    Time t1, t2, t3;
    int n;

    cout << "Enter first time: ";
    t1.gettime();

    cout << "Enter second time: ";
    t2.gettime();

    cout << "Enter scalar value: ";
    cin >> n;

    t3 = t1.multiply(n);
    cout << "Multiplication: ";
    t3.display();

    t3 = t1.add(t2);
    cout << "Addition: ";
    t3.display();

    return 0;
}