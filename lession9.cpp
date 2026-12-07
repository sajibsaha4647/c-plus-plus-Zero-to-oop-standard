// 9. Pointers and References
#include <iostream>
using namespace std;

void swapNums(int *a, int *p)
{
    int temp = *a;
    *a = *p;
    *p = temp;
}

int main()
{

    int x = 42;
    int *y = &x;
    cout << "value" << x << endl;

    cout << "x address: " << &x << endl;
    cout << "p holds: " << y << endl;
    cout << "*p (value at p): " << *y << endl;

    *y = 100;
    cout << "x now:" << x << endl;

    int a = 1, b = 2;
    swapNums(&a, &b);

    cout << "a=" << a << " b=" << b << endl;



     // Dynamic memory: new and delete
    int* arr = new int[3]{5, 6, 7};
    cout << arr[1] << endl;
    delete[] arr;      

    return 0;
}