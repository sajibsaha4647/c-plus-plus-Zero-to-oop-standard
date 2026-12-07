// 11. OOP: Classes and Objects , Constructors and Destructors, Encapsulation , Inheritance, Polymorphism and Abstraction

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Car
{
public:
    string brand;
    int speed;

    void accelerate(int amount)
    {
        speed += amount;
    }

    void show()
    {
        cout << brand << " is going " << speed << " km/h" << endl;
    }
};

// int main()
// {

//     Car c1;
//     c1.brand = "Toyota";
//     c1.speed = 0;
//     c1.accelerate(50);
//     c1.show();

//     Car c2;
//     c2.brand = "BMW";
//     c2.speed = 20;
//     c2.accelerate(100);
//     c2.show();
//     return 0;
// }

// OOP: Constructors and Destructors

class Person
{
public:
    string name;
    int age;

    Person()
    {
        name = "Unknown";
        age = 0;
        cout << "default constractor" << endl;
    };

    Person(string n, int a) : name(n), age(a) // here name just assign like name = name like thing
    {
        cout << "Created " << name << endl;
    };

    ~Person()
    { // destructor
        cout << "Destroyed " << name << endl;
    };

    void introduce()
    {
        cout << "I am " << name << ", " << age << endl;
    }
};

// int main()
// {
//     Person p1;
//     Person p2("Imran", 22);
//     p1.introduce();
//     p2.introduce();
//     cout << "End of main" << endl;
//     return 0; // the destructors run automatically here
// }

// Encapsulation

class BankAccount
{
private:
    string owner;
    double balance;

public:
    BankAccount(string o, double b) : owner(o), balance(b) {

                                      };

    void deposit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
        }
        else
        {
            cout << "Invalid amount" << endl;
        };
    };

    bool withdraw(double amount)
    {
        if (amount > balance)
        {
            cout << "Not enough balance" << endl;
            return false;
        };

        balance -= amount;
        return true;
    }

    double getBalance() const
    {
        return balance;
    }

    string getOwner() const
    {
        return owner;
    };
};

// int main() {
//     BankAccount acc("Imran", 1000);
//     acc.deposit(500);
//     acc.withdraw(2000);
//     acc.withdraw(300);
//     cout << acc.getOwner() << " has " << acc.getBalance() << endl;
//     // acc.balance = 1000000;  // ERROR: balance is private
//     return 0;
// }

// Inheritance

class Animal
{
protected:
    string name;

public:
    Animal(string n) : name(n) {}
    void eat()
    {
        cout << name << "is eating" << endl;
    };
};

class Dog : public Animal
{
public:
    Dog(string n) : Animal(n) {};

    void bark()
    {
        cout << name << "says woof!";
    };
};

class Cat : public Animal
{
public:
    Cat(string n) : Animal(n) {}

    void meow()
    {
        cout << name << " says meow!" << endl;
    };
};

// int main()
// {
//     Dog d("Tommy");
//     d.eat(); // inherited from Animal
//     d.bark();

//     Cat c("Kitty");
//     c.eat();
//     c.meow();
//     return 0;
// }

// Polymorphism and Abstraction

class Shape
{
public:
    virtual double area() const = 0;
    virtual string name() const = 0;
    virtual ~Shape() {};
};

class Circle : public Shape
{
    double r;

public:
    Circle(double r) : r(r) {}

    double area() const override { return 3.1416 * r * r; };
    string name() const override
    {
        return "Circle";
    };
};

class Rectangle : public Shape
{
    double w, h;

public:
    Rectangle(double w, double h) : w(w), h(h) {}
    double area() const override { return w * h; }
    string name() const override { return "Rectangle"; }
};

int main()
{
    // Polymorphism: one Shape* pointer, a different behaviour for each type
    vector<Shape *> shapes = {new Circle(2), new Rectangle(3, 4), new Circle(1)};

    for (Shape *s : shapes)
    {
        cout << s->name() << " area = " << s->area() << endl;
    }

    for (Shape *s : shapes)
        delete s;
    return 0;
}