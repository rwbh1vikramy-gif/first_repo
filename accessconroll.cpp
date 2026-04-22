#include <iostream>
using namespace std;

// protected, private, public

class A
{
public:
    int id;

protected:
    int id1;

private:
    int id2;
};

class B : private A
{
public:
    void show()
    {
        cout << " protected value" << this->id1;
    }
};

int main()
{
    B s1;
    s1.show();
    // s1.id = 90;
    // cout << "value of id" << s1.id;

    return 0;
}