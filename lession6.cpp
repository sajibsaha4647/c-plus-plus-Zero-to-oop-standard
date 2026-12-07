// 6. Loops

#include <iostream>

using namespace std;

int main()
{

    for (int i = 1; i < 5; i++)
    {
        cout << i << " ";
    }

    cout << endl;

    int n = 5;

    while (n > 0)
    {
        cout << n << " ";
        n--;
    }

    cout << endl;

    int k = 100;

    do
    {
        cout << "runs at least once (k = " << k << ")" << endl;
        k--; // Decrement inside the loop body
    } while (k > 0); // Semicolon ends the do-while condition

    for (int i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;
        if (i == 7)
            break;
        cout << i << " ";
    }

    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            cout << i * j << "\t";
        }
        cout << endl;
    }

    return 0;
}