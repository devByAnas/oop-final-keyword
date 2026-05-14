#include <iostream>
using namespace std;

// Example 1: Final virtual function - prevents override
class Base
{
public:
    virtual void show() final
    {
        cout << "Base class show function" << endl;
    }

    virtual void display()
    {
        cout << "I am Base" << endl;
    }

    virtual ~Base() {}
};

// Derived class can override display() but NOT show() (it's final)
class Derived : public Base
{
public:
    void display() override
    {
        cout << "I am Derived" << endl;
    }
    // Uncommenting below will cause compile error (show is final)
    // void show() override {
    //     cout << "Derived show" << endl;
    // }
};

// Example 2: Final class - prevents inheritance
class FinalBase final
{
public:
    void test()
    {
        cout << "This is a final class" << endl;
    }
};

// Uncommenting below will cause compile error (FinalBase is final)
// class DerivedFromFinal : public FinalBase {
// };

int main()
{
    Base *base = new Derived();
    base->show();    // Calls Base's show() - final, cannot be overridden
    base->display(); // Calls Derived's display() - can be overridden

    FinalBase finalObj;
    finalObj.test();

    delete base;
    return 0;
}