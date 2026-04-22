#include <iostream>
using namespace std;

class A
{
public:
    virtual void greet() = 0; // pure virtual function

    int id;
};

class B : public A
{
public:
    void greet() override
    {
        cout << "this is pure virtual function";
    }
};

int main()
{

    // A obj;
    // cout << obj.greet(); // we can not make object through virtual class's function
    B obj1;
    obj1.greet();

    return 0;
}