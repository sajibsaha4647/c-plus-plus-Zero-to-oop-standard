// 3. Input (cin)

#include <iostream>
#include <string>
using namespace std;

int main()
{

    string name;
    int age;

    cout << "enter you name";
    cin >> name;

    cout << "hellow" << name << "how are you ?" << endl;

    cin.ignore();

    return 0;
}