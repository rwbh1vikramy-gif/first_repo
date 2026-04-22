#include <iostream>
using namespace std;

class Person
{
public:
    int *age;

    Person(int n)
    {
        age = new int(n);
        cout << "main constructor is runnig " << *age << endl;
    }
    Person(const Person &a)
    {
        // age = a.age;
        age = new int(*a.age); // heap
    }

    void display(string s)
    {
        cout << "name " << s << " addres " << age << " value " << *age << endl;
    }

    ~Person()
    {
        delete age;
        cout << "derstrcutot has called" << endl;
    }
};

int main()
{

    Person p1(24);
    Person p2 = p1;

    // p1.display("fist");
    *p2.age = 50;

    p2.display("second");
    p1.display("fist");
    return 0;
}