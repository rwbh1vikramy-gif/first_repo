#include <iostream>
using namespace std;

class pollymore
{

public:
    void show()
    {
        cout << "this is show function";
    }
};

class Child : public pollymore
{
public:
    void show()
    {
        cout << "this is child  function";
    }
};

int main()
{

    pollymore *p;
    Child p1;

    p = &p1;

    p->show();

    // pollymore multi;

    // multi.add(3);
    // multi.add(3, 3, 4);
    // multi.add(1, 4);

    return 0;
}