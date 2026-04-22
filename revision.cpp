#include <iostream>
using namespace std;

class Demo
{

public:
    // int *d;
    string name;
    int *d;

    void greet(string n)
    {
        name = n;
    }
    void greet1()
    {
        cout << "name is " << name;
    }
    Demo(int a)
    {
        d = new int(a);
        cout << "address of d is" << d;
        cout << "value of d is" << *d;
    }
    Demo(const Demo &obj)
    {
        d = new int(*obj.d);
        cout << "address of d is " << obj.d;
        cout << "value of d is " << *obj.d;
    }
};

int main()
{

    Demo s1(10);

    Demo s2 = s1;
    *s2.d = 90;
    cout << "value of s2 is" << *s2.d;
    //     s1 ={
    // name,
    // greet,
    // greet1,
    // int *d
    //     }
    //     s2 ={
    // name,
    // greet,
    // greet1,
    // int *d
    //     }

    return 0;
}