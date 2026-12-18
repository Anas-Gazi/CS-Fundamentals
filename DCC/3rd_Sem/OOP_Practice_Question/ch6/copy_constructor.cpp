#include <iostream>
using namespace std;

class Student
{
    int x;

public:
    Student(int a)
    {
        x = a;
    }

    Student(const Student &s)
    {
        x = s.x;
    }

    void show()
    {
        cout << "Value: " << x;
    }
};

int main()
{
    Student s1(10);
    Student s2(s1);

    s2.show();

    return 0;
}