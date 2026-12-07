// 2. Variables and Data Types

#include <iostream>
#include <string>

using namespace std;

int main()
{
    int age = 22;
    char grade = 'A';
    bool isStudent = true;
    string name = "software";
    const int days = 7;
    float data = 5.66f;   // Semicolon added; 'f' suffix makes 5.66 a float literal
    double price = 99.99; // Decimal literals default to double in C++

    cout << "Name" << name << endl;
    cout << "Age" << age << endl;
    cout << "price" << price << endl;
    cout << "data" << data << endl;

    age = age + 1;

          return 0;
}