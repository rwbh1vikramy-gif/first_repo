#include <iostream>
using namespace std;

class Bird
{
public:
    void wings()
    {
        cout << "bird has two wings";
    }
    void sound()
    {
        cout << "bird are voicing";
    }

    void fly()
    {
        cout << "bird are fly";
    }
};

class Parrot : public Bird
{

public:
    void eat()
    {
        cout << "parrot eating chilli";
    }
    void speak()
    {
        cout << "can speak human language";
    }
};
class Sparrow : public Bird
{

public:
    void eat()
    {
        cout << "parrot eating";
    }
    void speak()
    {
        cout << "speak only like bird ";
    }
};

int main()
{

    Parrot p1;
    // p1.sound();
    p1.eat();
    Sparrow s1;
    s1.eat();

    return 0;
}