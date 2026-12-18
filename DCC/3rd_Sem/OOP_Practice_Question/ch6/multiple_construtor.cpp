#include <iostream>
using namespace std;

class Student
{
public:
    Student()
    {
        cout << "Default Constructor" << endl;
    }

    Student(int a)
    {
        cout << "Parameterized Constructor: " << a;
    }
};

int main()
{
    Student s1;
    Student s2(10);

    return 0;
}