
#include <iostream>
#include <cstring>
using namespace std;

class A
{

private:
    int b = 20;

protected:
    int c = 30;

public:
    int a = 10;
    void show()
    {
        cout << b;
    }
}; 

class B : protected A
{
public:
    int d = 90;
    void show1()
    {
        cout << a << " " << c;
    }
};

main()
{

    // A a1;
    B b1;
    b1.show();




    return 0;
}
