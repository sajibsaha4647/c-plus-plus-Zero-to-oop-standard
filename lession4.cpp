// 4. Operators

#include <iostream>

using namespace std;

int main()
{

    int a = 17;
    int b = 5;

    cout << a + b << endl;
    cout << a - b << endl;

    cout << a * b << endl;
    cout << a / b << endl;

    cout << a % b << endl;

    int x = 20;

    x += 5;
    x *= 2;

    x++;

    cout << "x = " << endl;

    cout << (a < b) << endl;

    cout << (a == b) << endl;

    bool sunny = true;
    bool warm = false;

    cout << (sunny && warm) << endl;
    cout << (sunny || warm) << endl;

    cout << (!sunny) << endl;

    return 0;
}
