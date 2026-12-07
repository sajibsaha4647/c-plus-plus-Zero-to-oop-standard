#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Student
{
    string name;
    int roll;
    double gpa;
};

void printStudent(const Student &s)
{
    cout << s.roll << " - " << s.name << " - GPA " << s.gpa << endl;
}

int main()
{
    Student s1 = {"Imran", 1, 3.75};
    Student s2;
    s2.name = "Rahim";
    s2.roll = 2;
    s2.gpa = 3.50;

    vector<Student> list = {s1, s2, {"Karim", 3, 3.90}};

    for (const Student &s : list)
    {
        printStudent(s);
    }

    return 0;
}