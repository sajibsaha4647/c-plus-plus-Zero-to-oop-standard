// 8. Arrays, Strings and Vectors

#include <iostream>
#include <string>
#include <vector>
#include <memory>
using namespace std;

int main()
{
    // int[] arryr = {} //java
    // list<dynamic> = [] //dart
    // array = [] // python
    //

    int nums[5] = {10, 20, 30, 40, 50};
    cout << "First:" << nums[0] << endl;

    for (int i; i < std::size(nums); i++)
    {
        cout << nums[i] << endl;
    }

    // 2D array
    int grid[2][3] = {{1, 2, 3}, {4, 5, 6}};
    cout << "grid[1][2] = " << grid[1][2] << endl;

    // Vector: an array that can grow
    vector<int> v = {3, 1, 4};
    v.push_back(10);
    v.push_back(12);
    cout << "Vector size: " << v.size() << endl;
    for (int x : v)
        cout << x << " "; // range-based for loop
    cout << endl;

    int n = 5;

    vector<int> numbers(n);

    auto arr = std::make_unique<int[]>(n); // Freed automatically when out of scope


    return 0;
}