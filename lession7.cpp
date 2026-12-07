// 7. Functions

#include <iostream>
#include <string>

using namespace std;

int add(int a, int b)
{
    return a + b;
}

void greet(string name)
{
    cout << "Hellow" << name << endl;
}

int square(int x)
{
    return x * x;
}

double area(double w, double h = 1.0)
{ // h has a default value
    return w * h;
}

double square(double x)
{
    return x * x;
}

void changeCopy(int x)
{
    x = 990;
}

void changeReal(int *p)
{

    if (p != nullptr)
    { // Always guard against a null pointer
        cout << "Address received: " << p << endl;
        cout << "Value at address: " << *p << endl;
    }
    // x = 999;
    // cout << p << endl;
}

int factorial(int n)
{
    if (n <= 1)
    {
        return 1;
    }

    return n * factorial(n - 1);
}

int main()
{
    cout << add(3, 4) << endl;
    greet("sajib");

    cout << area(5) << " " << area(5, 3) << endl;
    cout << square(4) << " " << square(2.5) << endl;

    int num = 10;
    int *ptr = &num;
    changeCopy(num);
    cout << num << endl;

    changeReal(ptr);
    cout << num << endl;

    cout << "5! = " << factorial(5) << endl;
}