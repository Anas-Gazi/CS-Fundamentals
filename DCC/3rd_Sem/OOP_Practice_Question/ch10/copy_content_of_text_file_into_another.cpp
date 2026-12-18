#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    char ch;
    ofstream outfile;
    ifstream infile;

    outfile.open("out.cpp");
    infile.open("in.cpp");

    while (!infile.eof())
    {
        ch = infile.get();
        outfile.put(ch);
    }

    infile.close();
    outfile.close();

    return 0;
}