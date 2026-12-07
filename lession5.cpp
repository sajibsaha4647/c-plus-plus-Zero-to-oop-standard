// 5. Conditions

#include <iostream>

using namespace std;

int main()
{

    int marks;

    cout << "enter marks :";

    cin >> marks;

    if (marks >= 80)
    {
        cout << "A+" << endl;
    }
    else if (marks >= 70)
    {
        cout << "A" << endl;
    }
    else if (marks >= 60)
    {
        cout << "A-" << endl;
    }

    int day = 2;

    switch (day)
    {
    case 1:
        cout << "saturday" << endl;
        break;
    case 2:
        cout << "sunday" << endl;
    default:
        cout << "Other day" << endl;
        break;
    }

    string type = (marks % 2 == 0) ? "even" : "odd";
    cout << marks << endl;
    return 0;
}